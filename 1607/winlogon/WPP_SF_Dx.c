/*
 * XREFs of WPP_SF_Dx @ 0x1400461C8
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x1400435F8 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Dx(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, 128LL, &v5);
}
