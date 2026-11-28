/*
 * XREFs of ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x1801FB3C0
 * Callers:
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     FindExecutableW @ 0x18022BF80 (FindExecutableW.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x1802D2E78 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x1802D3980 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetCurrentDirectory(LPWSTR lpBuffer)
{
  return GetCurrentDirectoryW(0x104u, lpBuffer) - 1 > 0x102 ? 0x7A : 0;
}
