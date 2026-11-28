/*
 * XREFs of sub_1804C6EEC @ 0x1804C6EEC
 * Callers:
 *     sub_1804C4C88 @ 0x1804C4C88 (sub_1804C4C88.c)
 * Callees:
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

__int64 __fastcall sub_1804C6EEC(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 80) )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x3Cu, (__int64)&stru_1806D2328);
    }
    result = RtlUnsubscribeWnfNotificationWithCompletionCallback(*(_QWORD *)(a1 + 80), sub_1804C70B0, a1);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  return result;
}
