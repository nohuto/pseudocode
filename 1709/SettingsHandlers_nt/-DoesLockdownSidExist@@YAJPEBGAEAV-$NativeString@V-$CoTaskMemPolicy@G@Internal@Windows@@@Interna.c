/*
 * XREFs of ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18019B3F8
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18019B88C (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18019CCB8 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall DoesLockdownSidExist(LPCWSTR StringSid, __int64 a2)
{
  int v4; // edi
  signed int LastError; // eax
  signed int v6; // eax
  _SID_NAME_USE v7; // ecx
  _SID_NAME_USE peUse; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+44h] [rbp-BCh] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  PSID Sid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+270h] [rbp+170h] BYREF

  v4 = 0;
  Sid = 0LL;
  memset_0(Name, 0, 0x208uLL);
  memset_0(ReferencedDomainName, 0, 0x208uLL);
  peUse = SidTypeInvalid;
  cchName = 260;
  cchReferencedDomainName = 260;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    a2,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( ConvertStringSidToSidW(StringSid, &Sid) )
    goto LABEL_20;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    v4 = (unsigned __int16)LastError | 0x80070000;
  if ( v4 >= 0 )
  {
LABEL_20:
    if ( LookupAccountSidW(0LL, Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    {
      v7 = peUse;
LABEL_15:
      if ( v7 == SidTypeUser )
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               a2,
               (char *)Name,
               0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_17;
    }
    v6 = GetLastError();
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    v7 = peUse;
    if ( v6 == -2147023564 )
      v7 = SidTypeDeletedAccount;
    v4 = 0;
    peUse = v7;
    if ( v6 != -2147023564 )
      v4 = v6;
    if ( v4 >= 0 )
      goto LABEL_15;
  }
LABEL_17:
  LocalFree(Sid);
  return (unsigned int)v4;
}
