/*
 * XREFs of PdcPrint @ 0x180083F2C
 * Callers:
 *     PdcpAlpcProcessMessage @ 0x1800833E0 (PdcpAlpcProcessMessage.c)
 *     PdcpProcessMessageInternal @ 0x1800835BC (PdcpProcessMessageInternal.c)
 * Callees:
 *     <none>
 */

ULONG PdcPrint(ULONG Level, PCCH Format, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, Format);
  return vDbgPrintEx(0x92u, Level, Format, va);
}
