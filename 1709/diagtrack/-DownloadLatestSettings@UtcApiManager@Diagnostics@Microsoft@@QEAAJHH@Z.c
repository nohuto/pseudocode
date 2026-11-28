/*
 * XREFs of ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800A30F4
 * Callers:
 *     UtcApi_DownloadLatestSettings @ 0x18013D0A0 (UtcApi_DownloadLatestSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800771B0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077260 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800A383C (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800A8D38 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800ABBA4 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800ABBE4 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettings(wil::details **this, int a2, int a3)
{
  void *v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *cData; // r9
  __int64 v10; // r9
  __int64 v11; // rdx
  unsigned int v12; // r8d
  __int64 v14; // [rsp+30h] [rbp-29h] BYREF
  _Mtx_t v15; // [rsp+38h] [rbp-21h] BYREF
  char v16; // [rsp+40h] [rbp-19h]
  __int64 v17; // [rsp+48h] [rbp-11h]
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  int *v19; // [rsp+70h] [rbp+17h]
  const GUID *v20; // [rsp+78h] [rbp+1Fh]
  int *v21; // [rsp+80h] [rbp+27h]
  const GUID *v22; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  int v24; // [rsp+C8h] [rbp+6Fh] BYREF
  int v25; // [rsp+D0h] [rbp+77h] BYREF

  v25 = a3;
  v24 = a2;
  v17 = -2LL;
  v14 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v15,
    (__int64)this,
    &v14);
  if ( !v16 )
  {
    v5 = -2017128405;
    v6 = 1748LL;
    goto LABEL_22;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v19 = &v24;
    v20 = cData;
    v21 = &v25;
    v22 = cData;
    TlgWrite(v7, &unk_1801E3610, v8, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !v24 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL) )
    {
      v10 = 21LL;
      v11 = 1763LL;
LABEL_16:
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v11,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)v10);
      goto LABEL_23;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                           + 1)) )
    {
      v10 = 1222LL;
      v11 = 1769LL;
      goto LABEL_16;
    }
  }
  if ( !v25 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL) )
    {
      v10 = 21LL;
      v11 = 1778LL;
      goto LABEL_16;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                      + 1)) )
    {
      v10 = 639LL;
      v11 = 1784LL;
      goto LABEL_16;
    }
  }
  wil::details::ResetEvent(this[61], v4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA80, 0LL, 0LL) )
    Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(xmmword_18026EA80, 1);
  if ( wil::handle_wait(this[61], (void *)0x1D4C0, v12) )
  {
    v5 = 0;
    goto LABEL_23;
  }
  v5 = -2017128407;
  v6 = 1802LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v5);
LABEL_23:
  if ( v16 )
    std::recursive_timed_mutex::unlock(v15);
  return v5;
}
