/*
 * XREFs of PdcPrint @ 0x1800BC0AC
 * Callers:
 *     PdcpAlpcProcessMessage @ 0x1800BBE00 (PdcpAlpcProcessMessage.c)
 *     PdcpProcessMessageInternal @ 0x1800BBF84 (PdcpProcessMessageInternal.c)
 * Callees:
 *     <none>
 */

ULONG PdcPrint(ULONG Level, PCCH Format, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, Format);
  return vDbgPrintEx(0x92u, Level, Format, va);
}
