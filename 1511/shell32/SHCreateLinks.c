/*
 * XREFs of SHCreateLinks @ 0x180282280
 * Callers:
 *     ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803842D0 (-InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     SHCreateLinksEx @ 0x1802822B0 (SHCreateLinksEx.c)
 */

__int64 __fastcall SHCreateLinks(HWND a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return SHCreateLinksEx(a1, a4, 0LL, 0);
}
