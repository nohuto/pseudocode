/*
 * XREFs of ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x18007BA58
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x1800CF5F0 (SHCreateDefaultContextMenu.c)
 *     ?Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAUIUnknown@@IPEBQEAUHKEY__@@@Z @ 0x180251010 (-Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUI.c)
 * Callees:
 *     SHCreateDataObject @ 0x1800042F0 (SHCreateDataObject.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHRegDuplicateKey @ 0x18008EA24 (SHRegDuplicateKey.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHGetUIObjectOfItem @ 0x180112D2C (SHGetUIObjectOfItem.c)
 *     CloneIDListArray @ 0x1801187A8 (CloneIDListArray.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CDefFolderMenu::Initialize(CDefFolderMenu *this, const struct DEFCONTEXTMENU *a2)
{
  IShellFolder *psf; // rdi
  IContextMenuCB *pcmcb; // rdi
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rbx
  IUnknown *punkAssociationInfo; // r15
  LPCITEMIDLIST **v9; // r12
  UINT *v10; // r15
  HRESULT v11; // ebx
  const struct _ITEMIDLIST_RELATIVE *pidlFolder; // rcx
  HRESULT v13; // eax
  __int64 v14; // rdi
  HDSA v15; // rax
  HDSA v16; // rax
  __int64 v18; // rcx
  _DWORD *v19; // rax
  IUnknown *v20; // rcx
  UINT cKeys; // eax
  __int64 v22; // rdi
  __int64 v23; // rbp
  HKEY v24; // rcx

  *((_QWORD *)this + 20) = a2->hwnd;
  psf = a2->psf;
  *((_QWORD *)this + 19) = psf;
  if ( psf )
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->AddRef)(psf);
  pcmcb = a2->pcmcb;
  *((_QWORD *)this + 15) = pcmcb;
  if ( a2->pcmcb )
  {
    ((void (__fastcall *)(IContextMenuCB *))pcmcb->lpVtbl->AddRef)(pcmcb);
  }
  else
  {
    v19 = DirectUI::HAllocAndZero((DirectUI *)0x10);
    if ( v19 )
    {
      v19[2] = 1;
      *(_QWORD *)v19 = &CDefFolderMenuCallback::`vftable';
    }
    *((_QWORD *)this + 15) = v19;
    if ( !v19 )
      return (unsigned int)-2147024882;
  }
  IUnknown_SetSite(*((IUnknown **)this + 15), *((IUnknown **)this + 31));
  v6 = *((_QWORD *)this + 15);
  v7 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v6 + 24LL);
  if ( v7 != CDefFolderMenuCallback::CallBack )
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))v7)(
      v6,
      *((_QWORD *)this + 19),
      *((_QWORD *)this + 20),
      0LL,
      3,
      0LL,
      0LL);
  punkAssociationInfo = a2->punkAssociationInfo;
  if ( punkAssociationInfo )
  {
    ((void (__fastcall *)(IUnknown *, GUID *, char *))punkAssociationInfo->lpVtbl->QueryInterface)(
      a2->punkAssociationInfo,
      &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
      (char *)this + 240);
  }
  else if ( !a2->cKeys )
  {
    v18 = *((_QWORD *)this + 19);
    if ( v18 )
    {
      if ( a2->cidl )
        SHGetUIObjectOfItem(v18, *a2->apidl, 0LL, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (char *)this + 240);
    }
  }
  v9 = (LPCITEMIDLIST **)((char *)this + 224);
  v10 = (UINT *)((char *)this + 232);
  v11 = CloneIDListArray(a2->cidl, a2->apidl, (char *)this + 232, (char *)this + 224);
  if ( v11 >= 0 )
  {
    pidlFolder = (const struct _ITEMIDLIST_RELATIVE *)a2->pidlFolder;
    if ( pidlFolder )
    {
      v13 = SHILClone(pidlFolder, (struct _ITEMIDLIST_RELATIVE **)this + 27);
    }
    else
    {
      v20 = (IUnknown *)*((_QWORD *)this + 19);
      if ( !v20 )
      {
LABEL_13:
        if ( v11 >= 0 )
        {
          if ( *v10 )
          {
            v14 = *((_QWORD *)this + 19);
            if ( v14 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPCITEMIDLIST *, GUID *, _QWORD, char *))(*(_QWORD *)v14 + 80LL))(
                      v14,
                      *((_QWORD *)this + 20),
                      *v10,
                      *v9,
                      &GUID_0000010e_0000_0000_c000_000000000046,
                      0LL,
                      (char *)this + 128);
              if ( (unsigned int)(v11 + 2147467263) <= 1 )
                v11 = SHCreateDataObject(
                        *((LPCITEMIDLIST *)this + 27),
                        *v10,
                        *v9,
                        0LL,
                        &GUID_0000010e_0000_0000_c000_000000000046,
                        (void **)this + 16);
            }
          }
          if ( v11 >= 0 )
          {
            v15 = g_pfn_DSA_Create(40, 4);
            *((_QWORD *)this + 25) = v15;
            if ( !v15 )
              v11 = -2147024882;
            if ( v11 >= 0 )
            {
              v16 = g_pfn_DSA_Create(16, 4);
              *((_QWORD *)this + 26) = v16;
              if ( !v16 )
                v11 = -2147024882;
              if ( v11 >= 0 && a2->aKeys )
              {
                cKeys = 64;
                if ( a2->cKeys < 0x40 )
                  cKeys = a2->cKeys;
                if ( cKeys )
                {
                  v22 = 0LL;
                  v23 = cKeys;
                  do
                  {
                    v24 = a2->aKeys[v22];
                    if ( v24 )
                    {
                      v11 = SHRegDuplicateKey(v24, 131097LL, (char *)this + 8 * *((unsigned int *)this + 64) + 264);
                      if ( v11 >= 0 )
                        ++*((_DWORD *)this + 64);
                    }
                    ++v22;
                    --v23;
                  }
                  while ( v23 );
                }
              }
            }
          }
        }
        return (unsigned int)v11;
      }
      v13 = SHGetIDListFromObject(v20, (LPITEMIDLIST *)this + 27);
    }
    v11 = v13;
    goto LABEL_13;
  }
  return (unsigned int)v11;
}
