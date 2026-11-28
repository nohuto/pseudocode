/*
 * XREFs of _anonymous_namespace_::Remover::DeleteDirectory @ 0x1804AE2EC
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x1804AE610 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     SetFileAttributesW_0 @ 0x180108D66 (SetFileAttributesW_0.c)
 *     RemoveDirectoryW_0 @ 0x180108D6C (RemoveDirectoryW_0.c)
 */

__int64 __fastcall anonymous_namespace_::Remover::DeleteDirectory(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  ULONG LastWin32Error; // ebx

  LastWin32Error = 0;
  if ( !RemoveDirectoryW_0(a2) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    if ( LastWin32Error == 5 && (*a3 & 1) != 0 )
    {
      if ( SetFileAttributesW_0(a2, *a3 & 0xFFFFFFFE) && RemoveDirectoryW_0(a2) )
        return 0;
      else
        return RtlGetLastWin32Error();
    }
  }
  return LastWin32Error;
}
