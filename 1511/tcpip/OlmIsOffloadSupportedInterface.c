/*
 * XREFs of OlmIsOffloadSupportedInterface @ 0x1C009E904
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C009CED0 (OlmNotifyDeleteInterface.c)
 *     OlmSetConnectionOffloadParameters @ 0x1C009DE2C (OlmSetConnectionOffloadParameters.c)
 *     OlmUpdateInterface @ 0x1C009E434 (OlmUpdateInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmIsOffloadSupportedInterface(__int64 a1)
{
  return (*(_BYTE *)(a1 + 320) & 5) == 5 || (*(_DWORD *)(a1 + 320) & 0xA) == 0xA;
}
