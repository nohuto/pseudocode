/*
 * XREFs of OlmIsOffloadSupportedInterface @ 0x1C00AE470
 * Callers:
 *     OlmSetConnectionOffloadParameters @ 0x1C0086D48 (OlmSetConnectionOffloadParameters.c)
 *     OlmUpdateInterface @ 0x1C008A95C (OlmUpdateInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C00BA338 (OlmNotifyDeleteInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmIsOffloadSupportedInterface(__int64 a1)
{
  return (*(_BYTE *)(a1 + 308) & 5) == 5 || (*(_DWORD *)(a1 + 308) & 0xA) == 0xA;
}
