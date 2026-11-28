/*
 * XREFs of PathIsInsideTemporaryFolderLongName @ 0x1800FA248
 * Callers:
 *     ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x1800FA1E4 (-PathIsInsideTemporaryFolder@@YAH_NPEBG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolderLongName(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !word_1805EF9D0[0] && GetTempPathW(0x104u, Buffer) && GetLongPathNameW(Buffer, Buffer, 0x104u) )
  {
    AcquireSRWLockExclusive(&stru_1805EFBD8);
    if ( !word_1805EF9D0[0] )
      StringCchCopyW((char *)word_1805EF9D0, 260LL, (char *)Buffer);
    ReleaseSRWLockExclusive(&stru_1805EFBD8);
  }
  if ( (PathComparePaths(word_1805EF9D0, lpString1) & 0xA) != 0
    || (PathComparePaths((LPCWCH)0x20, lpString1) & 0xA) != 0
    || (PathComparePaths((LPCWCH)0x3B, lpString1) & 0xA) != 0 )
  {
    return 1;
  }
  return v1;
}
