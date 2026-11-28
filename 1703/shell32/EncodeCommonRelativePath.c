/*
 * XREFs of EncodeCommonRelativePath @ 0x18007F1AC
 * Callers:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x18007F028 (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 * Callees:
 *     EncodeRelativePath @ 0x18007F230 (EncodeRelativePath.c)
 */

__int64 __fastcall EncodeCommonRelativePath(int a1, __int64 a2, __int64 a3)
{
  if ( (`EncodeCommonRelativePath'::`2'::`local static guard' & 1) == 0 )
  {
    `EncodeCommonRelativePath'::`2'::`local static guard' |= 1u;
    `EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode = FOLDERID_ProgramFilesX86;
    xmmword_1805EE010 = (__int128)FOLDERID_ProgramFilesX64;
    xmmword_1805EE020 = (__int128)FOLDERID_SystemX86;
    xmmword_1805EE030 = (__int128)FOLDERID_System;
    xmmword_1805EE040 = (__int128)FOLDERID_Windows;
  }
  return EncodeRelativePath(
           a1,
           260,
           (unsigned int)&`EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode,
           5,
           a3);
}
