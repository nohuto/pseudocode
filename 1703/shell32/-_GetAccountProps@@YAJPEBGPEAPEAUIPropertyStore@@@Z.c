/*
 * XREFs of ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18046EA5C
 * Callers:
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18046E8EC (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     SHGetUserPictureBytes @ 0x18046FC28 (SHGetUserPictureBytes.c)
 *     SHSetUserPictureBytes @ 0x180470000 (SHSetUserPictureBytes.c)
 *     SHUserGetPasswordHint @ 0x180470150 (SHUserGetPasswordHint.c)
 *     SHUserSetPasswordHint @ 0x1804701F0 (SHUserSetPasswordHint.c)
 * Callees:
 *     SHParseUserName @ 0x1800A6968 (SHParseUserName.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetAccountProps(unsigned __int16 *a1, struct IPropertyStore **a2, __int64 a3)
{
  int v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v7[256]; // [rsp+40h] [rbp-428h] BYREF
  char v8[528]; // [rsp+240h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = SHParseUserName(a1, v7, a3, v8);
  if ( v4 >= 0 )
  {
    if ( v7[0] )
    {
      return (unsigned int)-2147024894;
    }
    else
    {
      v4 = CoCreateInstance(&CLSID_LocalUserAccounts, 0LL, 1u, &GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, char *, struct IPropertyStore **))(*(_QWORD *)ppv + 72LL))(ppv, v8, a2);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
