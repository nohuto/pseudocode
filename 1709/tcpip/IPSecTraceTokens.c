/*
 * XREFs of IPSecTraceTokens @ 0x1C022ABD8
 * Callers:
 *     IPsecCompareTokens @ 0x1C022B2CC (IPsecCompareTokens.c)
 * Callees:
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 *     WPP_SF_ssi @ 0x1C018B288 (WPP_SF_ssi.c)
 */

void __fastcall IPSecTraceTokens(__int64 a1)
{
  __int64 i; // rbx
  __int64 v3; // r8
  const char *v4; // rdx
  const char *v5; // r9

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x10u,
      (__int64)&WPP_677685bfc16d3569170e83a502282e0e_Traceguids,
      *(_QWORD *)(a1 + 24));
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 16);
      v4 = "machine";
      if ( *(_DWORD *)(v3 + 24 * i) )
        v4 = "imp";
      v5 = "MM";
      if ( *(_DWORD *)(v3 + 24 * i + 8) )
        v5 = "EM";
      WPP_SF_ssi(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v4, v3, v5, v4, *(_QWORD *)(v3 + 24 * i + 16));
    }
  }
}
