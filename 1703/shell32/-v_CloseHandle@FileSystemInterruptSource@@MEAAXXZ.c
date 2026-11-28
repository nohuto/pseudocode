/*
 * XREFs of ?v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x180057E90
 * Callers:
 *     ??1FileSystemInterruptSource@@MEAA@XZ @ 0x180058044 (--1FileSystemInterruptSource@@MEAA@XZ.c)
 *     ?Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180059820 (-Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall FileSystemInterruptSource::v_CloseHandle(FileSystemInterruptSource *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  DWORD NumberOfBytesTransferred; // [rsp+20h] [rbp-18h] BYREF

  v2 = (void *)*((_QWORD *)this + 20);
  if ( v2 != (void *)-1LL && *((_QWORD *)this + 282) != -1LL )
  {
    CancelIoEx(v2, (LPOVERLAPPED)((char *)this + 2232));
    if ( *((_DWORD *)this + 568) )
    {
      GetOverlappedResult(*((HANDLE *)this + 20), (LPOVERLAPPED)((char *)this + 2232), &NumberOfBytesTransferred, 1);
      *((_DWORD *)this + 568) = 0;
    }
    *((_QWORD *)this + 282) = -1LL;
  }
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 != (void *)-1LL )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 7) = -1LL;
  }
  v4 = (void *)*((_QWORD *)this + 20);
  if ( v4 != (void *)-1LL )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 20) = -1LL;
  }
}
