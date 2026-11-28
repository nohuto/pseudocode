/*
 * XREFs of ?IsSampledIn@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001AE78
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::IsSampledIn(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *this)
{
  const WCHAR *v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( *((double *)qword_1801CEFA8 + 62) + *((double *)this + 5) > 100.0 )
    return 1;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v2 = (const WCHAR *)((char *)this + 184);
    if ( *((_QWORD *)this + 26) >= 8uLL )
      v2 = *(const WCHAR **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A7CD, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
