/*
 * XREFs of ?_CheckAndResetNeedToPurge@CRecycleBinBase@@IEAAHXZ @ 0x18040A768
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x180409790 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_CheckAndResetNeedToPurge(HKEY *this)
{
  unsigned int v3; // [rsp+30h] [rbp-18h] BYREF
  DWORD v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 0;
  v4 = 4;
  if ( !RegQueryValueExW(this[9], L"NeedToPurge", 0LL, 0LL, (LPBYTE)&v3, &v4) && v3 == 1 )
    RegDeleteValueW(this[9], L"NeedToPurge");
  return v3;
}
