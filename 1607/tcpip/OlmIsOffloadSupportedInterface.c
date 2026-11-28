/*
 * XREFs of OlmIsOffloadSupportedInterface @ 0x1C00AEFD8
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C0095ED0 (OlmNotifyDeleteInterface.c)
 *     OlmUpdateInterface @ 0x1C00A5C84 (OlmUpdateInterface.c)
 *     OlmSetConnectionOffloadParameters @ 0x1C00AD944 (OlmSetConnectionOffloadParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmIsOffloadSupportedInterface(__int64 a1)
{
  return (*(_BYTE *)(a1 + 320) & 5) == 5 || (*(_DWORD *)(a1 + 320) & 0xA) == 0xA;
}
