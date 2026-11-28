/*
 * XREFs of ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x180057D80
 * Callers:
 *     ?Reset@LegacyInterruptSource@@UEAAJH@Z @ 0x180059A50 (-Reset@LegacyInterruptSource@@UEAAJH@Z.c)
 * Callees:
 *     ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180059B08 (-_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18011042C (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 */

void __fastcall FileSystemInterruptSource::v_ResetHandle(FileSystemInterruptSource *this)
{
  _OVERLAPPED *lpOverlapped; // rsi
  BOOL v3; // edi
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp-18h] BYREF

  lpOverlapped = (_OVERLAPPED *)((char *)this + 2232);
  v3 = 0;
  if ( GetOverlappedResult(*((HANDLE *)this + 20), (LPOVERLAPPED)((char *)this + 2232), &NumberOfBytesTransferred, 0)
    && !NumberOfBytesTransferred
    && lpOverlapped->Internal == 268 )
  {
    *((_BYTE *)this + 2224) = 1;
  }
  else
  {
    v3 = FileSystemInterruptSource::QueueDirectoryChangesAndCheckDeleting(this);
  }
  ResetEvent(*((HANDLE *)this + 7));
  *((_DWORD *)this + 568) = 0;
  if ( !v3 )
  {
    if ( ReadDirectoryChangesW(
           *((HANDLE *)this + 20),
           (char *)this + 168,
           0x800u,
           *((_DWORD *)this + 13) != 0,
           *((_DWORD *)this + 38) != 0 ? 2 : 21,
           0LL,
           lpOverlapped,
           0LL) )
    {
      *((_DWORD *)this + 568) = 1;
      return;
    }
    *((_DWORD *)this + 20) = GetLastError();
  }
  LegacyInterruptSource::_ResetSource(this, 1LL);
}
