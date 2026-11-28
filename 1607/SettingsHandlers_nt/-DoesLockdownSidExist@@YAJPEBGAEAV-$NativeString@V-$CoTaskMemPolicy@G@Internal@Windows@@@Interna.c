/*
 * XREFs of ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801D6E60
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801D7864 (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801D8818 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

signed int __fastcall DoesLockdownSidExist(LPCWSTR StringSid, __int64 a2)
{
  int v4; // edi
  signed int result; // eax
  _SID_NAME_USE peUse; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+44h] [rbp-BCh] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  PSID Sid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+270h] [rbp+170h] BYREF

  v4 = 0;
  Sid = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    a2,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( !ConvertStringSidToSidW(StringSid, &Sid) )
    return v4;
  memset_0(Name, 0, 0x208uLL);
  memset_0(ReferencedDomainName, 0, 0x208uLL);
  peUse = SidTypeInvalid;
  cchName = 260;
  cchReferencedDomainName = 260;
  if ( LookupAccountSidW(0LL, Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse)
    && peUse == SidTypeUser )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a2,
           (char *)Name,
           0xFFFFFFFFFFFFFFFFuLL);
  }
  LocalFree(Sid);
  if ( v4 >= 0 )
    return v4;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
