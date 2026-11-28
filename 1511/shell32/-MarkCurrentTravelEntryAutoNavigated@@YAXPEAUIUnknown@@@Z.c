/*
 * XREFs of ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x18050D298
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18008447C (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x18012C2DC (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800D0758 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall MarkCurrentTravelEntryAutoNavigated(IUnknown *punk)
{
  IPropertyBag *propBag; // [rsp+28h] [rbp-E0h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-D8h] BYREF
  void *v4; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v6[2]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR value[264]; // [rsp+58h] [rbp-B0h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v5) >= 0 )
    {
      v6[0] = 0LL;
      if ( (*(int (__fastcall **)(__int64, void *, _QWORD, _QWORD *))(*(_QWORD *)v5 + 56LL))(v5, ppvOut, 0LL, v6) >= 0 )
      {
        propBag = 0LL;
        if ( (**(int (__fastcall ***)(_QWORD, GUID *, IPropertyBag **))v6[0])(
               v6[0],
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &propBag) >= 0 )
        {
          PSPropertyBag_WriteBOOL(propBag, L"AutoNavigated", 1);
          v4 = 0LL;
          if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97, &v4) >= 0
            && (*(int (__fastcall **)(void *, WCHAR *, __int64))(*(_QWORD *)v4 + 40LL))(v4, value, 260LL) >= 0 )
          {
            PSPropertyBag_WriteStr(propBag, L"Wordwheel", value);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
        }
        ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((CCallbackPropertyBag **)&propBag);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v6);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
}
