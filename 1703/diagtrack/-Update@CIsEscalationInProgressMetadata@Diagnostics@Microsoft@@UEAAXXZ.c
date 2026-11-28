/*
 * XREFs of ?Update@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800727A0
 * Callers:
 *     ??$make_shared@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180072710 (--$make_shared@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_pt.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CIsEscalationInProgressMetadata::Update(
        Microsoft::Diagnostics::CIsEscalationInProgressMetadata *this)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r8
  const GUID *v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  const GUID *v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  *((_BYTE *)this + 16) = *((_DWORD *)xmmword_18024C508 + 34) != 0;
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v7 = 0;
      v5 = v3;
      v6 = 1;
      TlgWrite(v1, &unk_1801CD965, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
