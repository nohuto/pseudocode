/*
 * XREFs of WPP_SF_qL @ 0x140048600
 * Callers:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14000A2F0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qL(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids, 25LL, (__int64 *)va);
}
