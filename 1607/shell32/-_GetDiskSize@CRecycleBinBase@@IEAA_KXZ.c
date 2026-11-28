/*
 * XREFs of ?_GetDiskSize@CRecycleBinBase@@IEAA_KXZ @ 0x18001A968
 * Callers:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x1800AF6C4 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 *     ?GetMaxCapacityRange@CRecycleBinBase@@UEAAJPEA_K0@Z @ 0x180498500 (-GetMaxCapacityRange@CRecycleBinBase@@UEAAJPEA_K0@Z.c)
 *     ?SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z @ 0x180498DE0 (-SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

LPCWSTR __fastcall CRecycleBinBase::_GetDiskSize(LPCWSTR *this)
{
  BOOL DiskFreeSpace; // eax
  ULARGE_INTEGER v3; // rcx
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+28h] [rbp-20h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+30h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 26) )
  {
    DiskFreeSpace = GetDiskFreeSpaceExW(
                      this[5],
                      &FreeBytesAvailableToCaller,
                      &TotalNumberOfBytes,
                      &TotalNumberOfFreeBytes);
    v3.QuadPart = 0x7FFFFFFFLL;
    *((_DWORD *)this + 26) = 1;
    if ( DiskFreeSpace )
      v3 = TotalNumberOfBytes;
    this[12] = (LPCWSTR)v3.QuadPart;
  }
  return this[12];
}
