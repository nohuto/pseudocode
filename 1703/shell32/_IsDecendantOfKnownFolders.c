/*
 * XREFs of _IsDecendantOfKnownFolders @ 0x1803EED40
 * Callers:
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x1803EEDDC (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall IsDecendantOfKnownFolders(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  unsigned int v3; // edi
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
      break;
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_1805EC4A0 + v3, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v1 = ((unsigned int)PathComparePaths(ppszPath, lpString1) >> 3) & 1;
      CoTaskMemFree(ppszPath);
    }
    ++v3;
  }
  while ( !v1 );
  return v1;
}
