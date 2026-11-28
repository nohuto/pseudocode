/*
 * XREFs of ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x18003B07C
 * Callers:
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x18003B008 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18003B364 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStatusBarModuleInner::_TrackFetchProperties(__int64 a1, unsigned int a2)
{
  void *v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 208),
         &IID_ITrackEvents,
         &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
         &v5) >= 0 )
  {
    (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
      v5,
      L"StatusBarFetchProperties",
      0LL,
      a2);
    *(_BYTE *)(a1 + 320) = a2 == 0;
  }
  return ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
}
