/*
 * XREFs of ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x18050D1E0
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18008447C (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall IsFirstTravelEntry(struct IUnknown *a1)
{
  BOOL v1; // esi
  void *ppvOut; // [rsp+58h] [rbp+38h] BYREF
  __int64 v4; // [rsp+60h] [rbp+40h] BYREF
  __int64 v5; // [rsp+68h] [rbp+48h] BYREF

  ppvOut = 0LL;
  v1 = 1;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v4) >= 0 )
    {
      v5 = 0LL;
      v1 = (*(int (__fastcall **)(__int64, void *, __int64, __int64 *))(*(_QWORD *)v4 + 56LL))(
             v4,
             ppvOut,
             0xFFFFFFFFLL,
             &v5) < 0;
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return v1;
}
