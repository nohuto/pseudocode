/*
 * XREFs of PathIsInsideTemporaryFolderLongName @ 0x180152544
 * Callers:
 *     ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x1801524DC (-PathIsInsideTemporaryFolder@@YAH_NPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathIsEqualOrSubFolder @ 0x1800B1440 (PathIsEqualOrSubFolder.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolderLongName(const WCHAR *a1)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !word_18070CFE0[0] && GetTempPathW(0x104u, Buffer) && GetLongPathNameW(Buffer, Buffer, 0x104u) )
  {
    AcquireSRWLockExclusive(&stru_18070DA70);
    if ( !word_18070CFE0[0] )
      StringCchCopyW((char *)word_18070CFE0, 260LL, (char *)Buffer);
    ReleaseSRWLockExclusive(&stru_18070DA70);
  }
  if ( PathIsEqualOrSubFolder(word_18070CFE0, a1)
    || PathIsEqualOrSubFolder((const WCHAR *)0x20, a1)
    || PathIsEqualOrSubFolder((const WCHAR *)0x3B, a1) )
  {
    return 1;
  }
  return v1;
}
