/*
 * XREFs of WPP_SF_ddd @ 0x14005C1AC
 * Callers:
 *     TopCallback @ 0x14005BE70 (TopCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_ddd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+98h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_87b1799b5c66377ff46c05b6f5afbe39_Traceguids, 19LL, &v5);
}
