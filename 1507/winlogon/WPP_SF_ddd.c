/*
 * XREFs of WPP_SF_ddd @ 0x140048ADC
 * Callers:
 *     sub_1400487A0 @ 0x1400487A0 (sub_1400487A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_ddd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+98h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_59144cad21da9530388f1b846ac9fe83_Traceguids, 19LL, &v5);
}
