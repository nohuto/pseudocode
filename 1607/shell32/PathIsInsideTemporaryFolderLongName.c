/*
 * XREFs of PathIsInsideTemporaryFolderLongName @ 0x18013E3B4
 * Callers:
 *     ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x18013E34C (-PathIsInsideTemporaryFolder@@YAH_NPEBG@Z.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x18007A390 (PathIsEqualOrSubFolder.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolderLongName(const WCHAR *a1)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !word_1806BE7C0[0] && GetTempPathW(0x104u, Buffer) && GetLongPathNameW(Buffer, Buffer, 0x104u) )
  {
    AcquireSRWLockExclusive(&stru_1806BE9C8);
    if ( !word_1806BE7C0[0] )
      StringCchCopyW((char *)word_1806BE7C0, 260LL, (char *)Buffer);
    ReleaseSRWLockExclusive(&stru_1806BE9C8);
  }
  if ( PathIsEqualOrSubFolder(word_1806BE7C0, a1)
    || PathIsEqualOrSubFolder((const WCHAR *)0x20, a1)
    || PathIsEqualOrSubFolder((const WCHAR *)0x3B, a1) )
  {
    return 1;
  }
  return v1;
}
