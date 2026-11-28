/*
 * XREFs of ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x1800FD374
 * Callers:
 *     PathIsTemporaryW @ 0x1800FD340 (PathIsTemporaryW.c)
 * Callees:
 *     PathIsInsideTemporaryFolderLongName @ 0x1800FD3D8 (PathIsInsideTemporaryFolderLongName.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolder(char a1, WCHAR *a2)
{
  DWORD LongPathNameW; // eax
  WCHAR *v4; // rcx
  WCHAR szLongPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a1 || (LongPathNameW = GetLongPathNameW(a2, szLongPath, 0x104u), v4 = szLongPath, !LongPathNameW) )
    v4 = a2;
  return PathIsInsideTemporaryFolderLongName(v4);
}
