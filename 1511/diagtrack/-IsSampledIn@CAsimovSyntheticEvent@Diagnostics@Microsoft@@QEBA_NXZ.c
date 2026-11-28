/*
 * XREFs of ?IsSampledIn@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18002D2F8
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::IsSampledIn(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *this)
{
  __int64 v2; // r9
  const WCHAR *v3; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( *((double *)qword_180176C98 + 84) + *((double *)this + 4) > 100.0 )
    return 1;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v3 = (const WCHAR *)(v2 + 144);
    if ( *(_QWORD *)(v2 + 168) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v5, v3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B163, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
