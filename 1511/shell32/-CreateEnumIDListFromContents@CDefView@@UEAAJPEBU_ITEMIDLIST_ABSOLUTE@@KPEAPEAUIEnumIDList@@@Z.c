/*
 * XREFs of ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802A93C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     FilterOnAttributes @ 0x18006A87C (FilterOnAttributes.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x18006A8E4 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180085188 (-_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x180088110 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateIDListArrayFromChildIdArray@@YAJPEBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1802A9614 (-CreateIDListArrayFromChildIdArray@@YAJPEBV-$CDPA@UIChildId@@V-$CTContainer_PolicyUnOwned@UIChil.c)
 *     ?_Attributes@CDefView@@AEAAKPEAUIItem@@K@Z @ 0x1802B3D4C (-_Attributes@CDefView@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x18050DAF0 (-_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall CDefView::CreateEnumIDListFromContents(
        LPCITEMIDLIST *this,
        const ITEMIDLIST *a2,
        int a3,
        struct IEnumIDList **a4)
{
  int ItemArray; // esi
  const struct _GUID *v8; // r8
  int v9; // edx
  unsigned int v10; // r14d
  CDefView *v11; // rcx
  unsigned int v12; // r8d
  int v13; // eax
  struct _DPA *v14; // rbx
  HDPA hdpa; // [rsp+20h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-28h] BYREF
  struct IItem *v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-18h] BYREF
  void *v20; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  ItemArray = -2147467259;
  if ( ILIsEqual(a2, this[74]) && (a3 & (unsigned int)CDefView::_GetEnumFlags((CDefView *)(this - 16))) == a3 )
  {
    v20 = 0LL;
    ItemArray = CDefView::_GetItemArray((CDefView *)(this - 16), 0, v8, &v20);
    if ( ItemArray >= 0 )
    {
      ItemArray = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v19);
      if ( ItemArray >= 0 )
      {
        hdpa = 0LL;
        v9 = 1;
        if ( v19 )
          v9 = v19;
        if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v9) )
        {
          ItemArray = 0;
          v10 = 0;
          do
          {
            if ( v10 >= v19 )
              break;
            v18 = 0LL;
            ItemArray = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v20 + 32LL))(
                          v20,
                          v10,
                          &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                          &v18);
            if ( ItemArray >= 0 )
            {
              v13 = CDefView::_Attributes(v11, v18, v12);
              if ( (unsigned int)FilterOnAttributes(v13, a3, 0) )
              {
                ItemArray = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, HLOCAL *))(*(_QWORD *)v18 + 72LL))(
                              v18,
                              &IHID_RealizeAndGetChildID,
                              &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                              &hMem);
                if ( ItemArray >= 0 )
                {
                  ItemArray = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                &hdpa,
                                hMem);
                  if ( ItemArray >= 0 )
                    (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 8LL))(hMem);
                  (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
                }
              }
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
            ++v10;
          }
          while ( ItemArray >= 0 );
          if ( ItemArray >= 0 )
          {
            ItemArray = CreateIDListArrayFromChildIdArray(&hdpa, &hMem, &v18);
            if ( ItemArray >= 0 )
            {
              ItemArray = _CreateIEnumIDListOnIDLists(
                            (const struct _ITEMID_CHILD *const *)hMem,
                            (unsigned int)v18,
                            0,
                            a4);
              LocalFree(hMem);
            }
          }
        }
        else
        {
          ItemArray = -2147024882;
        }
        CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&hdpa);
        v14 = hdpa;
        if ( hdpa && !IsProcessShutdownInProgress() )
        {
          g_pfn_DPA_DestroyCallback(v14, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          DPA_Destroy(0LL);
        }
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v20);
  }
  return (unsigned int)ItemArray;
}
