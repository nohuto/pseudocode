/*
 * XREFs of FlpEdgeTraversalCalloutClassify @ 0x1C0065250
 * Callers:
 *     <none>
 * Callees:
 *     FlpTeredoCalloutClassify @ 0x1C00652AC (FlpTeredoCalloutClassify.c)
 *     FlpCpCalloutClassify @ 0x1C017DF3C (FlpCpCalloutClassify.c)
 */

__int64 __fastcall FlpEdgeTraversalCalloutClassify(int a1, int a2, int a3, int a4, __int64 a5)
{
  __int64 result; // rax
  int v8; // r8d
  int v9; // r9d

  result = FlpTeredoCalloutClassify(a1, a2, a3, a4, a5);
  if ( (int)result >= 0 && CpEnabled == 1 )
    return FlpCpCalloutClassify(a1, a2, v8, v9, a5);
  return result;
}
