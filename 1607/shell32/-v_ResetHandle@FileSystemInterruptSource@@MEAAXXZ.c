/*
 * XREFs of ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x1802EC640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x1802EB05C (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 *     ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1802EC24C (-_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 */

void __fastcall FileSystemInterruptSource::v_ResetHandle(FileSystemInterruptSource *this)
{
  _OVERLAPPED *lpOverlapped; // rsi
  int v3; // edi
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp-18h] BYREF

  lpOverlapped = (_OVERLAPPED *)((char *)this + 2240);
  v3 = 0;
  if ( GetOverlappedResult(*((HANDLE *)this + 21), (LPOVERLAPPED)this + 70, &NumberOfBytesTransferred, 0)
    && !NumberOfBytesTransferred
    && lpOverlapped->Internal == 268 )
  {
    *((_BYTE *)this + 2232) = 1;
  }
  else
  {
    v3 = (unsigned __int8)FileSystemInterruptSource::QueueDirectoryChangesAndCheckDeleting(this);
  }
  ResetEvent(*((HANDLE *)this + 7));
  *((_DWORD *)this + 570) = 0;
  if ( !v3 )
  {
    if ( ReadDirectoryChangesW(
           *((HANDLE *)this + 21),
           (char *)this + 176,
           0x800u,
           *((_DWORD *)this + 13) != 0,
           *((_DWORD *)this + 38) != 0 ? 2 : 21,
           0LL,
           lpOverlapped,
           0LL) )
    {
      *((_DWORD *)this + 570) = 1;
      return;
    }
    *((_DWORD *)this + 20) = GetLastError();
  }
  LegacyInterruptSource::_ResetSource((__int64)this, 1u);
}
