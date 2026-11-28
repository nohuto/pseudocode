/*
 * XREFs of sub_1804D2178 @ 0x1804D2178
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804D0CC0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D1130 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D13B0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryCurrentView @ 0x18006B004 (IUnknown_QueryCurrentView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180240FD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     IsLibrary @ 0x1804FEAB8 (IsLibrary.c)
 */

__int64 __fastcall sub_1804D2178(struct IShellItemArray *a1, IUnknown *a2, int a3, _QWORD *a4)
{
  int EstimatedCount; // esi
  struct IUnknown *v10; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  v10 = 0LL;
  *a4 = 0LL;
  EstimatedCount = -2147467259;
  if ( a1 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a1, (unsigned int *)&ppvOut);
    if ( EstimatedCount >= 0 )
    {
      if ( (_DWORD)ppvOut )
      {
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))a1->lpVtbl->GetItemAt)(
                           a1,
                           0LL,
                           &v10);
        if ( EstimatedCount < 0 )
          goto LABEL_9;
        if ( a3 != 7 && !(unsigned int)IsLibrary(v10) )
        {
          ATL::AtlComPtrAssign(&v10, 0LL);
          EstimatedCount = -2147467259;
        }
      }
      if ( EstimatedCount >= 0 )
      {
LABEL_16:
        ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))v10->lpVtbl->QueryInterface)(
          v10,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          a4);
        goto LABEL_17;
      }
    }
  }
LABEL_9:
  if ( a3 != 7 )
  {
    ppvOut = 0LL;
    EstimatedCount = IUnknown_QueryCurrentView(a2, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( EstimatedCount >= 0 )
    {
      EstimatedCount = (*(__int64 (__fastcall **)(void *, GUID *, struct IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                         ppvOut,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v10);
      if ( EstimatedCount >= 0 && !(unsigned int)IsLibrary(v10) )
        EstimatedCount = -2147467259;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  if ( EstimatedCount >= 0 )
    goto LABEL_16;
LABEL_17:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)EstimatedCount;
}
