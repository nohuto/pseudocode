/*
 * XREFs of CloneChildFilters @ 0x180501870
 * Callers:
 *     ReplaceSearchIDListScope @ 0x1802462DC (ReplaceSearchIDListScope.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18026496C (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x1804FFDD0 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1800DE1B4 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILRemoveLastID @ 0x180111DD0 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?DestroyCallback@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1802E77B4 (-DestroyCallback@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QE.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x180501248 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 */

__int64 __fastcall CloneChildFilters(
        struct _ITEMIDLIST_RELATIVE *Src,
        struct _ITEMIDLIST_RELATIVE *a2,
        ITEMIDLIST **a3)
{
  int inserted; // r14d
  ITEMIDLIST *v6; // r12
  const ITEMIDLIST *ID; // rax
  void *v8; // rsi
  __int64 v9; // rdx
  ITEMIDLIST *v10; // r15
  HDPA v11; // rbx
  int v12; // r13d
  int v13; // eax
  PVOID Ptr; // rax
  HDPA hdpa; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-10h] BYREF
  LPCITEMIDLIST ppv; // [rsp+48h] [rbp-8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+A8h] [rbp+58h] BYREF

  hdpa = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    inserted = -2147024882;
    goto LABEL_37;
  }
  inserted = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( inserted < 0 )
    goto LABEL_36;
  v6 = (ITEMIDLIST *)pidl;
  while ( v6 && v6->mkid.cb )
  {
    ID = ILFindLastID(v6);
    inserted = SHILCloneFirst(ID, (LPITEMIDLIST *)&pv);
    if ( inserted < 0 )
      goto LABEL_35;
    if ( ILRemoveLastID(v6) )
    {
      inserted = 0;
      if ( SHBindToObject(0LL, v6, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)SecuritySet) >= 0 )
      {
        v8 = pv;
        if ( (*(int (__fastcall **)(_QWORD, LPVOID, LPCITEMIDLIST *))(**(_QWORD **)SecuritySet + 168LL))(
               *(_QWORD *)SecuritySet,
               pv,
               &pidl) >= 0 )
        {
          inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(&hdpa, v9, v8);
          if ( inserted >= 0 )
            v8 = 0LL;
          pv = v8;
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        goto LABEL_17;
      }
    }
    else
    {
      inserted = -2147467259;
    }
    v8 = pv;
LABEL_17:
    CoTaskMemFree(v8);
    if ( inserted < 0 )
      goto LABEL_35;
  }
  inserted = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&ppv);
  if ( inserted >= 0 )
  {
    v10 = (ITEMIDLIST *)ppv;
    inserted = SHBindToObject(0LL, ppv, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&pidl);
    if ( inserted >= 0 )
    {
      v11 = hdpa;
      v12 = 0;
      do
      {
        if ( v11 )
          v13 = *(_DWORD *)v11;
        else
          v13 = 0;
        if ( v12 >= v13 )
          break;
        Ptr = g_pfn_DPA_GetPtr(v11, v12);
        inserted = (*(__int64 (__fastcall **)(LPCITEMIDLIST, PVOID, LPVOID *))(*(_QWORD *)&pidl->mkid.cb + 184LL))(
                     pidl,
                     Ptr,
                     &pv);
        if ( inserted >= 0 )
        {
          inserted = SHILCombine(v10, (const ITEMIDLIST *)pv, (struct _ITEMIDLIST_ABSOLUTE **)SecuritySet);
          if ( inserted >= 0 )
          {
            CoTaskMemFree(v10);
            v10 = *(ITEMIDLIST **)SecuritySet;
            *(_QWORD *)SecuritySet = 0LL;
            inserted = SHBindToObject(
                         (IShellFolder *)pidl,
                         (LPCITEMIDLIST)pv,
                         0LL,
                         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                         (void **)&ppv);
            if ( inserted >= 0 )
            {
              IUnknown_Set((IUnknown **)&pidl, (IUnknown *)ppv);
              (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppv->mkid.cb + 16LL))(ppv);
            }
          }
          CoTaskMemFree(pv);
        }
        ++v12;
      }
      while ( inserted >= 0 );
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      if ( inserted >= 0 )
      {
        *a3 = v10;
        v10 = 0LL;
      }
    }
    CoTaskMemFree(v10);
  }
LABEL_35:
  CoTaskMemFree(v6);
LABEL_36:
  CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(&hdpa);
LABEL_37:
  if ( hdpa && !IsProcessShutdownInProgress() )
  {
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(
      &hdpa,
      (int (__stdcall *)(void *, void *))CQueueItem::AppliesTo,
      0LL);
    DPA_Destroy(hdpa);
  }
  return (unsigned int)inserted;
}
