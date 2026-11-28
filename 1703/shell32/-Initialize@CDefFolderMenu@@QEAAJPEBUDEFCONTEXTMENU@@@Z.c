/*
 * XREFs of ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x18004D9C8
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x180030E30 (SHCreateDefaultContextMenu.c)
 *     ?Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAUIUnknown@@IPEBQEAUHKEY__@@@Z @ 0x1801FCC20 (-Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUI.c)
 * Callees:
 *     SHCreateDataObject @ 0x180011200 (SHCreateDataObject.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     SHGetUIObjectOfItem @ 0x1800A6110 (SHGetUIObjectOfItem.c)
 *     CloneIDListArray @ 0x1800C4698 (CloneIDListArray.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::Initialize(CDefFolderMenu *this, const struct DEFCONTEXTMENU *a2)
{
  IShellFolder *psf; // rcx
  IContextMenuCB *pcmcb; // rcx
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rax
  IUnknown *punkAssociationInfo; // rcx
  LPCITEMIDLIST **v9; // r15
  UINT *v10; // r14
  int v11; // ebx
  const struct _ITEMIDLIST_RELATIVE *pidlFolder; // rcx
  HRESULT v13; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  HDSA v16; // rax
  HDSA v17; // rax
  __int64 v19; // rcx
  _DWORD *v20; // rax
  IUnknown *v21; // rcx
  UINT cKeys; // eax
  __int64 v23; // r14
  __int64 v24; // rbp
  HKEY v25; // rcx
  LSTATUS v26; // eax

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
    v20 = DirectUI::HAllocAndZero((DirectUI *)0x10);
    if ( v20 )
    {
      v20[2] = 1;
      *(_QWORD *)v20 = &CDefFolderMenuCallback::`vftable';
    }
    *((_QWORD *)this + 15) = v20;
    if ( !v20 )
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
      punkAssociationInfo,
      &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
      (char *)this + 240);
  }
  else if ( !a2->cKeys )
  {
    v19 = *((_QWORD *)this + 19);
    if ( v19 )
    {
      if ( a2->cidl )
        SHGetUIObjectOfItem(
          v19,
          *a2->apidl,
          0,
          (unsigned int)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          (__int64)this + 240);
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
      v21 = (IUnknown *)*((_QWORD *)this + 19);
      if ( !v21 )
      {
LABEL_13:
        if ( v11 >= 0 )
        {
          v14 = *v10;
          if ( (_DWORD)v14 )
          {
            v15 = *((_QWORD *)this + 19);
            if ( v15 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, char *))(*(_QWORD *)v15 + 80LL))(
                      v15,
                      *((_QWORD *)this + 20),
                      v14,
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
            v16 = g_pfn_DSA_Create(40, 4);
            *((_QWORD *)this + 25) = v16;
            if ( !v16 )
              v11 = -2147024882;
            if ( v11 >= 0 )
            {
              v17 = g_pfn_DSA_Create(16, 4);
              *((_QWORD *)this + 26) = v17;
              if ( !v17 )
                v11 = -2147024882;
              if ( v11 >= 0 && a2->aKeys )
              {
                cKeys = 64;
                if ( a2->cKeys < 0x40 )
                  cKeys = a2->cKeys;
                if ( cKeys )
                {
                  v23 = 0LL;
                  v24 = cKeys;
                  do
                  {
                    v25 = a2->aKeys[v23];
                    if ( v25 )
                    {
                      v26 = RegOpenKeyExW(v25, 0LL, 0, 0x20019u, (PHKEY)this + *((unsigned int *)this + 64) + 33);
                      v11 = v26;
                      if ( v26 > 0 )
                        v11 = (unsigned __int16)v26 | 0x80070000;
                      if ( v11 >= 0 )
                        ++*((_DWORD *)this + 64);
                    }
                    ++v23;
                    --v24;
                  }
                  while ( v24 );
                }
              }
            }
          }
        }
        return (unsigned int)v11;
      }
      v13 = SHGetIDListFromObject(v21, (LPITEMIDLIST *)this + 27);
    }
    v11 = v13;
    goto LABEL_13;
  }
  return (unsigned int)v11;
}
