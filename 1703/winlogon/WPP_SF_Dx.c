/*
 * XREFs of WPP_SF_Dx @ 0x14004BBD4
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x1400472B0 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Dx(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, 129LL, &v5);
}
