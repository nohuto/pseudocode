/*
 * XREFs of SHGetCurrentDirectory @ 0x1800D6650
 * Callers:
 *     ?_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z @ 0x180079BA0 (-_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z.c)
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     FindExecutableW @ 0x18027AD90 (FindExecutableW.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x1802EDD88 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     IURLQualifyWithContext @ 0x180510998 (IURLQualifyWithContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetCurrentDirectory(LPWSTR lpBuffer)
{
  return GetCurrentDirectoryW(0x104u, lpBuffer) - 1 > 0x102 ? 0x7A : 0;
}
