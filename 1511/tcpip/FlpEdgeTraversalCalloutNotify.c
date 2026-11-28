/*
 * XREFs of FlpEdgeTraversalCalloutNotify @ 0x1C0083520
 * Callers:
 *     <none>
 * Callees:
 *     FlpEdgeTraversalCalloutNotifyWithType @ 0x1C008355C (FlpEdgeTraversalCalloutNotifyWithType.c)
 */

__int64 __fastcall FlpEdgeTraversalCalloutNotify(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 result; // rax
  __int64 v6; // rdx

  v4 = a1;
  result = FlpEdgeTraversalCalloutNotifyWithType(a1, a2, a3, 0LL);
  if ( (int)result >= 0 && CpEnabled == 1 )
    return FlpEdgeTraversalCalloutNotifyWithType(v4, v6, a3, 1LL);
  return result;
}
