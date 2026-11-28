/*
 * XREFs of ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1800AF7A0
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800AF1A0 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800AF6AC (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x18021D800 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 */

void __fastcall CLowDiskSpaceUI::CheckDiskSpace(CLowDiskSpaceUI *this)
{
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+40h] [rbp-28h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+48h] [rbp-20h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+50h] [rbp-18h] BYREF

  if ( GetDiskFreeSpaceExW((LPCWSTR)this + 6, &FreeBytesAvailableToCaller, &TotalNumberOfBytes, &TotalNumberOfFreeBytes)
    && (unsigned int)CLowDiskSpaceUI::_StateFromFreeSpace(
                       this,
                       TotalNumberOfBytes.QuadPart,
                       TotalNumberOfFreeBytes.QuadPart) != 6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !(unsigned int)SHQueueUserWorkItem(CLowDiskSpaceUI::s_ThreadProc, this, 0LL, 0LL, 0LL, 0LL, 0) )
      CLowDiskSpaceUI::Release(this);
  }
}
