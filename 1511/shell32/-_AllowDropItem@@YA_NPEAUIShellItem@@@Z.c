/*
 * XREFs of ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z @ 0x180396D68
 * Callers:
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180395AB0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180396C68 (-_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_GetFilteredDataObject@CPFDropTarget@@AEAAJPEAUIDataObject@@PEAPEAU2@@Z @ 0x1803970E0 (-_GetFilteredDataObject@CPFDropTarget@@AEAAJPEAUIDataObject@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetTargetItem @ 0x180024A9C (SHGetTargetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall _AllowDropItem(struct IShellItem *a1)
{
  bool v2; // di
  int v4; // [rsp+20h] [rbp-28h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 536936448LL, &v4) >= 0 )
  {
    if ( (v4 & 0x20000000) != 0 )
    {
      return 1;
    }
    else
    {
      v5 = 0LL;
      v2 = 0;
      if ( (int)SHGetTargetItem((_anonymous_namespace_ *)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v5) >= 0 )
        v2 = (*(unsigned int (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, __int64, int *))(*(_QWORD *)v5 + 48LL))(
               v5,
               0x20000000LL,
               &v4) == 0;
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
    }
  }
  return v2;
}
