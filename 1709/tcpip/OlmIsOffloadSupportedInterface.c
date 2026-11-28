/*
 * XREFs of OlmIsOffloadSupportedInterface @ 0x1C00A22D0
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C0002630 (OlmNotifyDeleteInterface.c)
 *     OlmSetConnectionOffloadParameters @ 0x1C000BE24 (OlmSetConnectionOffloadParameters.c)
 *     OlmUpdateInterface @ 0x1C000C54C (OlmUpdateInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmIsOffloadSupportedInterface(__int64 a1)
{
  return (*(_BYTE *)(a1 + 308) & 5) == 5 || (*(_DWORD *)(a1 + 308) & 0xA) == 0xA;
}
