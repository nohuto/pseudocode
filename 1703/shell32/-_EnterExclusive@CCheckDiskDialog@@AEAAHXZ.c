/*
 * XREFs of ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x1801F1608
 * Callers:
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1801F0590 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     SHCreateSharedMutex @ 0x180025240 (SHCreateSharedMutex.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CCheckDiskDialog::_EnterExclusive(CCheckDiskDialog *this)
{
  HANDLE *v1; // rdi
  unsigned int v2; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v4; // rcx
  unsigned __int16 v6[32]; // [rsp+20h] [rbp-58h] BYREF

  v1 = (HANDLE *)((char *)this + 48);
  v2 = 0;
  if ( *((_QWORD *)this + 6)
    || (DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)this + 4)),
        StringCchPrintfW(v6, 32LL, L"CheckDiskUI%d", DriveNumberW),
        SHCreateSharedMutex(v4, v6, v1),
        *v1) )
  {
    if ( !WaitForSingleObject(*v1, 0) )
      return 1;
  }
  return v2;
}
