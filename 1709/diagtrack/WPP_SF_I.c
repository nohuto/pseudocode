/*
 * XREFs of WPP_SF_I @ 0x180146C1C
 * Callers:
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x1801469B8 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_I(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_5f0d56c7eaf63b0e66c9d8b9b8c3c7d7_Traceguids, 40LL, (__int64 *)va);
}
