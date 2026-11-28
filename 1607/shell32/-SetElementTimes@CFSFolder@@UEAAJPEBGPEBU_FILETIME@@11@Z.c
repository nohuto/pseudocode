/*
 * XREFs of ?SetElementTimes@CFSFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z @ 0x18043D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x18016EEBC (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CFSFolder::SetElementTimes(
        CFSFolder *this,
        const unsigned __int16 *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4,
        const struct _FILETIME *lpLastWriteTime)
{
  int PathForItemName; // ebx
  HANDLE FileW; // rax
  void *v12; // rdi
  WCHAR FileName[264]; // [rsp+40h] [rbp-248h] BYREF

  if ( !a2 )
    return 2147680343LL;
  memset_0(FileName, 0, 0x208uLL);
  PathForItemName = CFSFolder::_GetPathForItemName((CFSFolder *)((char *)this - 80), a2, FileName);
  if ( PathForItemName >= 0 )
  {
    FileW = CreateFileW(FileName, 0x40000000u, 1u, 0LL, 3u, 0, 0LL);
    v12 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      return (unsigned int)-2147287038;
    }
    else
    {
      if ( !SetFileTime(FileW, a3, a4, lpLastWriteTime) )
        PathForItemName = ResultFromKnownLastError();
      CloseHandle(v12);
    }
  }
  return (unsigned int)PathForItemName;
}
