/*
 * XREFs of ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180298E50
 * Callers:
 *     ReplaceSearchIDListScope @ 0x1802A2A24 (ReplaceSearchIDListScope.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802C3BD4 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x1804F71E4 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180093E28 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILRemoveLastID @ 0x180101C00 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180299480 (-DestroyCallback@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QE.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x18029B1E0 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 */

__int64 __fastcall CloneChildFilters(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        ITEMIDLIST **a3)
{
  int inserted; // edi
  ITEMIDLIST *v7; // r14
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  HRESULT v9; // eax
  void *v10; // rbx
  __int64 v11; // rdx
  ITEMIDLIST *v12; // rsi
  HDPA v13; // rbx
  int v14; // r15d
  int v15; // eax
  PVOID Ptr; // rax
  HDPA hdpa; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *ppv; // [rsp+48h] [rbp-18h] BYREF
  LPCITEMIDLIST v22; // [rsp+50h] [rbp-10h] BYREF

  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    inserted = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( inserted >= 0 )
    {
      v7 = (ITEMIDLIST *)pidl;
      while ( v7 && v7->mkid.cb )
      {
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(v7);
        inserted = SHILCloneFirst(ID, (struct _ITEMID_CHILD **)&pv);
        if ( inserted >= 0 )
        {
          if ( ILRemoveLastID(v7) )
          {
            inserted = 0;
            v9 = SHBindToObject(0LL, v7, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&ppv);
            v10 = pv;
            if ( v9 >= 0 )
            {
              if ( (*(int (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, LPVOID, LPCITEMIDLIST *))(*(_QWORD *)ppv + 168LL))(
                     ppv,
                     pv,
                     &v22) >= 0 )
              {
                inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(&hdpa, v11, v10);
                if ( inserted >= 0 )
                  v10 = 0LL;
                pv = v10;
              }
              (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
          else
          {
            v10 = pv;
            inserted = -2147467259;
          }
          CoTaskMemFree(v10);
          if ( inserted >= 0 )
            continue;
        }
        goto LABEL_34;
      }
      inserted = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( inserted >= 0 )
      {
        v12 = (ITEMIDLIST *)pidl;
        inserted = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &pv);
        if ( inserted >= 0 )
        {
          v13 = hdpa;
          v14 = 0;
          do
          {
            if ( v13 )
              v15 = *(_DWORD *)v13;
            else
              v15 = 0;
            if ( v14 >= v15 )
              break;
            Ptr = g_pfn_DPA_GetPtr(v13, v14);
            inserted = (*(__int64 (__fastcall **)(LPVOID, PVOID, LPCITEMIDLIST *))(*(_QWORD *)pv + 184LL))(
                         pv,
                         Ptr,
                         &v22);
            if ( inserted >= 0 )
            {
              inserted = SHILCombine(v12, v22, &ppv);
              if ( inserted >= 0 )
              {
                CoTaskMemFree(v12);
                v12 = (ITEMIDLIST *)ppv;
                ppv = 0LL;
                inserted = SHBindToObject(
                             (IShellFolder *)pv,
                             v22,
                             0LL,
                             &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                             (void **)&pidl);
                if ( inserted >= 0 )
                {
                  IUnknown_Set((IUnknown **)&pv, (IUnknown *)pidl);
                  (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
                }
              }
              CoTaskMemFree((LPVOID)v22);
            }
            ++v14;
          }
          while ( inserted >= 0 );
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          if ( inserted >= 0 )
          {
            *a3 = v12;
            v12 = 0LL;
          }
        }
        CoTaskMemFree(v12);
      }
LABEL_34:
      CoTaskMemFree(v7);
    }
    CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(&hdpa);
  }
  else
  {
    inserted = -2147024882;
  }
  if ( hdpa )
  {
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(
      &hdpa,
      CQueueItem::AppliesTo,
      0LL);
    DPA_Destroy(hdpa);
  }
  return (unsigned int)inserted;
}
