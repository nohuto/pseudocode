/*
 * XREFs of PdcPrint @ 0x18016A35C
 * Callers:
 *     PdcpAlpcProcessMessage @ 0x180169840 (PdcpAlpcProcessMessage.c)
 *     PdcpProcessMessageInternal @ 0x180169A24 (PdcpProcessMessageInternal.c)
 * Callees:
 *     <none>
 */

ULONG PdcPrint(ULONG Level, PCCH Format, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, Format);
  return vDbgPrintEx(0x92u, Level, Format, va);
}
