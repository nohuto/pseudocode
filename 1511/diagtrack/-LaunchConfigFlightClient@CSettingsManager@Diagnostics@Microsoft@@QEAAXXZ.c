/*
 * XREFs of ?LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000323C
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClient(char *pv)
{
  PTP_WORK ThreadpoolWork; // rsi
  _TP_WORK *v3; // rcx
  wil *v4; // rcx
  unsigned int v5; // eax
  int v6; // [rsp+20h] [rbp-28h]
  char *v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v7 = pv + 536;
    EnterCriticalSection((LPCRITICAL_SECTION)(pv + 536));
    v8 = 1;
    if ( !pv[576] )
    {
      ThreadpoolWork = CreateThreadpoolWork(
                         Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClientWorkerCallback,
                         pv,
                         0LL);
      if ( ThreadpoolWork != *((PTP_WORK *)pv + 74) )
      {
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(pv + 584);
        *((_QWORD *)pv + 74) = ThreadpoolWork;
      }
      v3 = (_TP_WORK *)*((_QWORD *)pv + 74);
      if ( v3 )
      {
        pv[576] = 1;
        SubmitThreadpoolWork(v3);
      }
    }
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v7);
  }
  catch ( ... )
  {
    v5 = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x5BC,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)v5,
      v6);
  }
}
