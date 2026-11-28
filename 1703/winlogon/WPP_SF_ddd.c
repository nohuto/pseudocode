/*
 * XREFs of WPP_SF_ddd @ 0x14006104C
 * Callers:
 *     TopCallback @ 0x140002560 (TopCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_ddd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+98h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_91c91f2803de367d44b02b2b4ecb445f_Traceguids, 19LL, &v5);
}
