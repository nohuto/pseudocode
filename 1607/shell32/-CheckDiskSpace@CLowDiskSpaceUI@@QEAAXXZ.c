/*
 * XREFs of ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1800C592C
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800AD2C0 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800C5998 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800C5A90 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CLowDiskSpaceUI::CheckDiskSpace(CLowDiskSpaceUI *this)
{
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+40h] [rbp-28h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-20h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+50h] [rbp-18h] BYREF

  if ( GetDiskFreeSpaceExW((LPCWSTR)this + 6, &FreeBytesAvailableToCaller, &TotalNumberOfBytes, &TotalNumberOfFreeBytes)
    && (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))CLowDiskSpaceUI::_StateFromFreeSpace)(
                       this,
                       (ULARGE_INTEGER)TotalNumberOfBytes.QuadPart,
                       (ULARGE_INTEGER)TotalNumberOfFreeBytes.QuadPart) != 7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !(unsigned int)SHQueueUserWorkItem(CLowDiskSpaceUI::s_ThreadProc, this, 0LL, 0LL, 0LL, 0LL, 0) )
      CLowDiskSpaceUI::Release(this);
  }
}
