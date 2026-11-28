/*
 * XREFs of WPP_SF_I @ 0x180103A48
 * Callers:
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x18002BE48 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_I(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids, 40LL, (__int64 *)va);
}
