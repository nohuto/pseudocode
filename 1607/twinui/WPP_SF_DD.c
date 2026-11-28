/*
 * XREFs of WPP_SF_DD @ 0x1802EB4DC
 * Callers:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1802E9188 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_DD(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_6caba93cf47e318f7e9d2b28acb99dd2_Traceguids, 15LL, &v5, 4LL, (__int64 *)va);
}
