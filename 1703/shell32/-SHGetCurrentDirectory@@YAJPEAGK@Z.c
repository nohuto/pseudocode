/*
 * XREFs of ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x1800BC0E8
 * Callers:
 *     ?_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z @ 0x18004B880 (-_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z.c)
 *     SHGetFileInfoW @ 0x1800978B8 (SHGetFileInfoW.c)
 *     FindExecutableW @ 0x18022A590 (FindExecutableW.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x1802D5298 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x1802D5DB0 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetCurrentDirectory(LPWSTR lpBuffer)
{
  return GetCurrentDirectoryW(0x104u, lpBuffer) - 1 > 0x102 ? 0x7A : 0;
}
