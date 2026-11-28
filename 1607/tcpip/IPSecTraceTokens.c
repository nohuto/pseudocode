/*
 * XREFs of IPSecTraceTokens @ 0x1C02084C0
 * Callers:
 *     IPsecCompareTokens @ 0x1C01FA208 (IPsecCompareTokens.c)
 * Callees:
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 *     WPP_SF_ssi @ 0x1C0178F08 (WPP_SF_ssi.c)
 */

void __fastcall IPSecTraceTokens(__int64 a1)
{
  TraceLoggingHProvider v2; // r10
  __int64 i; // rbx
  __int64 v4; // rax
  const char *v5; // rcx
  const char *v6; // r9

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x10u,
      (__int64)&WPP_7957d43cc4f336425e4e780e45f7e81b_Traceguids,
      *(_QWORD *)(a1 + 24));
    v2 = WPP_GLOBAL_Control;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
  {
    if ( v2 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)v2 + 41) >= 2u
      && (*((_DWORD *)v2 + 11) & 0x8000) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 16);
      v5 = "machine";
      v6 = "MM";
      if ( *(_DWORD *)(v4 + 24 * i) )
        v5 = "imp";
      if ( *(_DWORD *)(v4 + 24 * i + 8) )
        v6 = "EM";
      WPP_SF_ssi(*((_QWORD *)v2 + 3), 3 * i, (unsigned int)"EM", (_DWORD)v6, (__int64)v5, *(_QWORD *)(v4 + 24 * i + 16));
      v2 = WPP_GLOBAL_Control;
    }
  }
}
