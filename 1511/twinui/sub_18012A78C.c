/*
 * XREFs of sub_18012A78C @ 0x18012A78C
 * Callers:
 *     sub_18012A6E0 @ 0x18012A6E0 (sub_18012A6E0.c)
 *     sub_180590F1C @ 0x180590F1C (sub_180590F1C.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_18012ABDC @ 0x18012ABDC (sub_18012ABDC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 */

__int64 __fastcall sub_18012A78C(__int64 a1, HKEY *a2)
{
  int v4; // ebx
  LSTATUS v5; // eax
  PSID Sid; // [rsp+40h] [rbp-238h] BYREF
  LPWSTR StringSid; // [rsp+48h] [rbp-230h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = sub_18012ABDC(&Sid);
  if ( v4 >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, &StringSid) || (v4 = sub_1800B1F90(), v4 >= 0) )
    {
      v4 = sub_18005C208(
             (wchar_t *)SubKey,
             260LL,
             L"%s\\%s\\%s\\%s",
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
             StringSid,
             L"AnyoneRead",
             a1);
      if ( v4 >= 0 )
      {
        v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, a2);
        v4 = v5;
        if ( v5 > 0 )
          v4 = (unsigned __int16)v5 | 0x80070000;
      }
      LocalFree(StringSid);
    }
    LocalFree(Sid);
  }
  return (unsigned int)v4;
}
