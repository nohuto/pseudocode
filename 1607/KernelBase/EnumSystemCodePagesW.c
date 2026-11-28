/*
 * XREFs of EnumSystemCodePagesW @ 0x1800A61A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumSystemCodePagesW(CODEPAGE_ENUMPROCW lpCodePageEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemCodePages(lpCodePageEnumProc, dwFlags, 1LL);
}
