/*
 * XREFs of WPP_SF_lq @ 0x14003C884
 * Callers:
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14003BC80 (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lq(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_80d37930f1bf53a6b836704ac2acfbb2_Traceguids, 19LL, &v5);
}
