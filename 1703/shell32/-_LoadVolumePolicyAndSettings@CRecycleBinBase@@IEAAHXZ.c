/*
 * XREFs of ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x180055F28
 * Callers:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1800559CC (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x180055B50 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x180198A7C (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18040A8C4 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ?_GetDiskSize@CRecycleBinBase@@IEAA_KXZ @ 0x18001E174 (-_GetDiskSize@CRecycleBinBase@@IEAA_KXZ.c)
 *     ?GetDefaultMaxCapacity@@YA_K_K@Z @ 0x18001E27C (-GetDefaultMaxCapacity@@YA_K_K@Z.c)
 *     ?_LoadSetting@CRecycleBinBase@@IEAAKKPEBG@Z @ 0x180055E84 (-_LoadSetting@CRecycleBinBase@@IEAAKKPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_LoadVolumePolicyAndSettings(CRecycleBinBase *this)
{
  __int64 Setting; // rax
  LPCWSTR DiskSize; // rax
  unsigned __int64 DefaultMaxCapacity; // rax
  DWORD v6; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 4;
  if ( RegQueryValueExW(*((HKEY *)this + 9), L"MaxCapacity", 0LL, 0LL, (LPBYTE)&v7, &v6) )
  {
    DiskSize = CRecycleBinBase::_GetDiskSize((LPCWSTR *)this);
    DefaultMaxCapacity = GetDefaultMaxCapacity((unsigned __int64)DiskSize);
    Setting = (unsigned int)CRecycleBinBase::_LoadSetting(this, DefaultMaxCapacity >> 20, L"MaxCapacity");
  }
  else
  {
    Setting = v7;
  }
  *((_QWORD *)this + 11) = Setting << 20;
  *((_DWORD *)this + 20) = CRecycleBinBase::_LoadSetting(this, 0, L"NukeOnDelete");
  return 1LL;
}
