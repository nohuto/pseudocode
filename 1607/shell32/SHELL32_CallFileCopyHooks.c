/*
 * XREFs of SHELL32_CallFileCopyHooks @ 0x180091780
 * Callers:
 *     <none>
 * Callees:
 *     CallCopyHooks @ 0x18010B6C4 (CallCopyHooks.c)
 */

__int64 __fastcall SHELL32_CallFileCopyHooks(int a1, int a2, __int16 a3, PCWSTR pwszSrc, int a5, PCWSTR a6, int a7)
{
  return CallCopyHooks(a1, a2, a1, a2, a3, pwszSrc, a5, a6, a7);
}
