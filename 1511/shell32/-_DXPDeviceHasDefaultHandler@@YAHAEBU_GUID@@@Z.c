/*
 * XREFs of ?_DXPDeviceHasDefaultHandler@@YAHAEBU_GUID@@@Z @ 0x1802A351C
 * Callers:
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x1802A6DDC (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _DXPDeviceHasDefaultHandler(const struct _GUID *a1)
{
  BOOL v2; // esi
  __int128 v3; // xmm0
  __int128 v5; // [rsp+30h] [rbp-30h] BYREF
  int v6; // [rsp+40h] [rbp-20h] BYREF
  __int64 v7; // [rsp+48h] [rbp-18h] BYREF
  void *v8; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  v8 = 0LL;
  if ( SHCoCreateInstance(
         0LL,
         &CLSID_AutoplayDeviceEventHandlerInfo,
         0LL,
         &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
         &v8) >= 0 )
  {
    v3 = (__int128)*a1;
    v7 = 0LL;
    v5 = v3;
    if ( (*(int (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)v8 + 40LL))(v8, &v5, &v7) >= 0
      && (*(int (__fastcall **)(__int64, const WCHAR *, int *))(*(_QWORD *)v7 + 152LL))(v7, L"MSPromptEachTime", &v6) >= 0
      && v6
      && (*(int (__fastcall **)(__int64, const WCHAR *, int *))(*(_QWORD *)v7 + 152LL))(v7, L"MSDoDxp", &v6) >= 0 )
    {
      v2 = v6 != 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return v2;
}
