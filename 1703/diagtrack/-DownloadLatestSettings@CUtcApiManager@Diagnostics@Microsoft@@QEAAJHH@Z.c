/*
 * XREFs of ?DownloadLatestSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800F6CA4
 * Callers:
 *     UtcApi_DownloadLatestSettings @ 0x18015F160 (UtcApi_DownloadLatestSettings.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C424 (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800FC0AC (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800FC0EC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::DownloadLatestSettings(wil **this, int a2, int a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *cData; // r9
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // r8d
  __int64 v13; // [rsp+30h] [rbp-39h] BYREF
  _Mtx_t v14; // [rsp+38h] [rbp-31h] BYREF
  char v15; // [rsp+40h] [rbp-29h]
  __int64 v16; // [rsp+48h] [rbp-21h]
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v18; // [rsp+70h] [rbp+7h]
  const GUID *v19; // [rsp+78h] [rbp+Fh]
  int *v20; // [rsp+80h] [rbp+17h]
  const GUID *v21; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v23; // [rsp+D8h] [rbp+6Fh] BYREF
  int v24; // [rsp+E0h] [rbp+77h] BYREF

  v24 = a3;
  v23 = a2;
  v16 = -2LL;
  v13 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v14,
    (__int64)this,
    &v13);
  if ( !v15 )
  {
    v4 = -2017128405;
    v5 = 1617LL;
    goto LABEL_20;
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
  {
    v18 = &v23;
    v19 = cData;
    v20 = &v24;
    v21 = cData;
    TlgWrite(v6, &unk_1801CC5F5, v7, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !v23 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18024C558 + 1, 0LL, 0LL) )
    {
      v9 = 21LL;
      v10 = 1632LL;
LABEL_16:
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v10,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)v9);
      goto LABEL_21;
    }
    if ( !Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                            + 1)) )
    {
      v9 = 1222LL;
      v10 = 1638LL;
      goto LABEL_16;
    }
  }
  if ( !v24 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18024C558 + 1, 0LL, 0LL) )
    {
      v9 = 21LL;
      v10 = 1647LL;
      goto LABEL_16;
    }
    if ( !Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                       + 1)) )
    {
      v9 = 639LL;
      v10 = 1653LL;
      goto LABEL_16;
    }
  }
  SetEvent(*((HANDLE *)xmmword_18024C4C8 + 71));
  if ( wil::handle_wait(this[55], (void *)0x1D4C0, v11) )
  {
    v4 = 0;
    goto LABEL_21;
  }
  v4 = -2017128407;
  v5 = 1666LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v4);
LABEL_21:
  if ( v15 )
    std::recursive_timed_mutex::unlock(v14);
  return v4;
}
