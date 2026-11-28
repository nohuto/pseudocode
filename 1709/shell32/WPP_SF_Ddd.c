/*
 * XREFs of WPP_SF_Ddd @ 0x1801B97EC
 * Callers:
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x1801B4AD4 (-_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_Ddd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids, 46LL, &v5);
}
