/*
 * XREFs of FlpEdgeTraversalCalloutClassify @ 0x1C01960A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpCpCalloutClassify @ 0x1C0195F40 (FlpCpCalloutClassify.c)
 *     FlpTeredoCalloutClassify @ 0x1C01965A8 (FlpTeredoCalloutClassify.c)
 */

__int64 __fastcall FlpEdgeTraversalCalloutClassify(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v8; // r8

  result = FlpTeredoCalloutClassify(a1, a2, a3, a4, a5);
  if ( (int)result >= 0 && CpEnabled == 1 )
    return FlpCpCalloutClassify(a1, a2, v8);
  return result;
}
