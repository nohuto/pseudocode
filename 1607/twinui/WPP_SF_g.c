/*
 * XREFs of WPP_SF_g @ 0x1805BB3FC
 * Callers:
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1805BA78C (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_g(TRACEHANDLE a1, __int64 a2, __int64 a3, double a4)
{
  double v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids, 0xDu, &v5, 8LL, 0LL);
}
