/*
 * XREFs of sub_180487748 @ 0x180487748
 * Callers:
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x1804877EC (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180487748(LPCWCH lpString1)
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
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_180707508 + v3, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v1 = ((unsigned __int8)PathComparePaths(ppszPath, lpString1) >> 3) & 1;
      CoTaskMemFree(ppszPath);
    }
    ++v3;
  }
  while ( !v1 );
  return v1;
}
