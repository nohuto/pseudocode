/*
 * XREFs of s_GetShellItemBasedOnSelectionModel @ 0x18000CF24
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18000CE50 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180457E10 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180458060 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800250CC (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180084430 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C39FC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801D9C90 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall s_GetShellItemBasedOnSelectionModel(
        struct IShellItemArray *a1,
        struct IUnknown *a2,
        int a3,
        _QWORD *a4)
{
  int EstimatedCount; // ebx
  struct IShellItem *v10; // [rsp+20h] [rbp-20h] BYREF
  void *v11; // [rsp+28h] [rbp-18h] BYREF

  v10 = 0LL;
  *a4 = 0LL;
  EstimatedCount = -2147467259;
  if ( a1 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a1, (unsigned int *)&v11);
    if ( EstimatedCount >= 0 )
    {
      if ( (_DWORD)v11 )
      {
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
                           a1,
                           0LL,
                           &v10);
        if ( EstimatedCount < 0 )
          goto LABEL_2;
        if ( a3 != 7 && !(unsigned int)IsLibrary(v10) )
        {
          ATL::AtlComPtrAssign((struct IUnknown **)&v10, 0LL);
          EstimatedCount = -2147467259;
        }
      }
      if ( EstimatedCount >= 0 )
      {
LABEL_12:
        ((void (__fastcall *)(struct IShellItem *, GUID *, _QWORD *))v10->lpVtbl->QueryInterface)(
          v10,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          a4);
        goto LABEL_4;
      }
    }
  }
LABEL_2:
  if ( a3 != 7 )
  {
    v11 = 0LL;
    EstimatedCount = IUnknown_QueryCurrentView(a2, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v11);
    if ( EstimatedCount >= 0 )
    {
      EstimatedCount = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)v11 + 40LL))(
                         v11,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v10);
      if ( EstimatedCount >= 0 && !(unsigned int)IsLibrary(v10) )
        EstimatedCount = -2147467259;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  }
  if ( EstimatedCount >= 0 )
    goto LABEL_12;
LABEL_4:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  return (unsigned int)EstimatedCount;
}
