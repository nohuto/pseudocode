/*
 * XREFs of SHELL32_CallFileCopyHooks @ 0x18001E330
 * Callers:
 *     <none>
 * Callees:
 *     CallCopyHooks @ 0x180019C34 (CallCopyHooks.c)
 */

__int64 __fastcall SHELL32_CallFileCopyHooks(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        PCWSTR pwszSrc,
        int a5,
        PCWSTR a6,
        int a7)
{
  return CallCopyHooks(a1, a2, a1, a2, a3, pwszSrc, a5, a6, a7);
}
