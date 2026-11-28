/*
 * XREFs of IPSecTraceSaV4 @ 0x1C01FEB58
 * Callers:
 *     IPSecTraceSa @ 0x1C01F7390 (IPSecTraceSa.c)
 * Callees:
 *     WPP_SF__IPV4__IPV4_Didd @ 0x1C016D328 (WPP_SF__IPV4__IPV4_Didd.c)
 */

TraceLoggingHProvider *__fastcall IPSecTraceSaV4(__int64 a1, unsigned __int32 a2)
{
  TraceLoggingHProvider *result; // rax
  int v3; // [rsp+28h] [rbp-30h]
  int v4; // [rsp+38h] [rbp-20h]
  int v5; // [rsp+40h] [rbp-18h]
  unsigned __int32 v6; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int32 v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = a2;
  v6 = _byteswap_ulong(*(_DWORD *)(a1 + 940));
  v7 = _byteswap_ulong(*(_DWORD *)(a1 + 944));
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v5 = *(unsigned __int16 *)(a1 + 950);
    v4 = *(unsigned __int16 *)(a1 + 948);
    v3 = *(_DWORD *)(a1 + 216);
    return (TraceLoggingHProvider *)WPP_SF__IPV4__IPV4_Didd(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      *(unsigned __int16 *)(a1 + 948),
                                      a1,
                                      (__int64)&v6,
                                      (__int64)&v7,
                                      v3,
                                      *(_QWORD *)(a1 + 208),
                                      v4,
                                      v5);
  }
  return result;
}
