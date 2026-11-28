/*
 * XREFs of ?Update@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180066860
 * Callers:
 *     ??$make_shared@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180082534 (--$make_shared@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@V.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CIsEscalationInProgressMetadata::Update(
        Microsoft::Diagnostics::CIsEscalationInProgressMetadata *this)
{
  __int64 v1; // r8
  signed __int32 *v2; // roff
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  v1 = xmmword_180176CF0;
  v2 = (signed __int32 *)(xmmword_180176CF0 + 168);
  _m_prefetchw((const void *)(xmmword_180176CF0 + 168));
  v3 = *v2;
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 168), v3, v3);
  }
  while ( v4 != v3 );
  *((_BYTE *)this + 16) = v3 != 0;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v10 = 0;
      v8 = v6;
      v9 = 1;
      TlgWrite(v5, &unk_18012C5A1, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
