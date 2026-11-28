/*
 * XREFs of EnumResourceNamesExW_0 @ 0x180166760
 * Callers:
 *     ?FindResourceW@CIconResourceEnumHelper@@QEAA_NPEAUHINSTANCE__@@PEAPEAG_K@Z @ 0x18057CBF4 (-FindResourceW@CIconResourceEnumHelper@@QEAA_NPEAUHINSTANCE__@@PEAPEAG_K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall EnumResourceNamesExW_0(
        HMODULE hModule,
        LPCWSTR lpType,
        ENUMRESNAMEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceNamesExW(hModule, lpType, lpEnumFunc, lParam, dwFlags, LangId);
}
