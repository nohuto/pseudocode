/*
 * XREFs of _anonymous_namespace_::Remover::DeleteDirectory @ 0x1800CD6A0
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x1800CD980 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     SetFileAttributesW @ 0x18006B870 (SetFileAttributesW.c)
 *     RemoveDirectoryW @ 0x18006EED0 (RemoveDirectoryW.c)
 */

__int64 __fastcall anonymous_namespace_::Remover::DeleteDirectory(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  ULONG LastWin32Error; // ebx

  LastWin32Error = 0;
  if ( !RemoveDirectoryW(a2) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    if ( LastWin32Error == 5 && (*a3 & 1) != 0 )
    {
      if ( SetFileAttributesW(a2, *a3 & 0xFFFFFFFE) && RemoveDirectoryW(a2) )
        return 0;
      else
        return RtlGetLastWin32Error();
    }
  }
  return LastWin32Error;
}
