/*
 * XREFs of ?_WaitForCancelIoToComplete@FileSystemInterruptSource@@AEAAXXZ @ 0x1802EC2BC
 * Callers:
 *     ?v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x1802EC320 (-v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall FileSystemInterruptSource::_WaitForCancelIoToComplete(FileSystemInterruptSource *this)
{
  DWORD NumberOfBytesTransferred; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 570) )
  {
    GetOverlappedResult(*((HANDLE *)this + 21), (LPOVERLAPPED)this + 70, &NumberOfBytesTransferred, 1);
    *((_DWORD *)this + 570) = 0;
  }
}
