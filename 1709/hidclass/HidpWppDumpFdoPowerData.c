/*
 * XREFs of HidpWppDumpFdoPowerData @ 0x1C0004F54
 * Callers:
 *     HidpWppDumpFdo @ 0x1C00054B0 (HidpWppDumpFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLL @ 0x1C0006340 (WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLL.c)
 */

__int64 __fastcall HidpWppDumpFdoPowerData(__int64 a1, int a2, __int64 a3)
{
  return WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLL(
           a2,
           (*(_DWORD *)(a3 + 24) >> 2) & 1,
           (*(_DWORD *)(a3 + 24) >> 3) & 1,
           (*(_DWORD *)(a3 + 24) >> 4) & 3);
}
