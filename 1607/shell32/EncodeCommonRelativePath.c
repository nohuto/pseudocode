/*
 * XREFs of EncodeCommonRelativePath @ 0x18009B174
 * Callers:
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18001A54C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x180076558 (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 *     ?EncodePath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18009519C (-EncodePath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F0910 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 * Callees:
 *     EncodeRelativePath @ 0x18009B200 (EncodeRelativePath.c)
 */

__int64 __fastcall EncodeCommonRelativePath(int a1, __int64 a2, __int64 a3)
{
  if ( (`EncodeCommonRelativePath'::`2'::`local static guard' & 1) == 0 )
  {
    `EncodeCommonRelativePath'::`2'::`local static guard' |= 1u;
    `EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode = FOLDERID_ProgramFilesX86;
    xmmword_1806BCAD0 = (__int128)FOLDERID_ProgramFilesX64;
    xmmword_1806BCAE0 = (__int128)FOLDERID_SystemX86;
    xmmword_1806BCAF0 = (__int128)FOLDERID_System;
    xmmword_1806BCB00 = (__int128)FOLDERID_Windows;
  }
  return EncodeRelativePath(
           a1,
           260,
           (unsigned int)&`EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode,
           5,
           a3);
}
