/*
 * XREFs of WPP_SF_DD @ 0x1801E4F6C
 * Callers:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1801E2B20 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_DD(unsigned __int64 Logger, unsigned __int16 _a1, const _GUID *_a2, unsigned int a4)
{
  unsigned int v4; // [rsp+78h] [rbp+20h] BYREF

  v4 = a4;
  EtwTraceMessage(Logger, 43LL, WPP_6caba93cf47e318f7e9d2b28acb99dd2_Traceguids, 15LL, &v4);
}
