/*
 * XREFs of ?IsSampledIn@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800090B8
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?IsSampledIn@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180009A2C (-IsSampledIn@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::IsSampledIn(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *this)
{
  __int64 v2; // r9
  const WCHAR *v3; // rdx
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( Microsoft::Diagnostics::CLifetimeManager::IsSampledIn(
         (Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager,
         *((double *)this + 16)) )
  {
    return 1;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v3 = (const WCHAR *)(v2 + 288);
    if ( *(_QWORD *)(v2 + 312) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, v3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7C15, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
