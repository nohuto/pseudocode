/*
 * XREFs of ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1804ED93C
 * Callers:
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1804ED740 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     SHGetUserPictureBytes @ 0x1804EE8E8 (SHGetUserPictureBytes.c)
 *     SHSetUserPictureBytes @ 0x1804EECD0 (SHSetUserPictureBytes.c)
 *     SHUserGetPasswordHint @ 0x1804EEE30 (SHUserGetPasswordHint.c)
 *     SHUserSetPasswordHint @ 0x1804EEED0 (SHUserSetPasswordHint.c)
 * Callees:
 *     SHParseUserName @ 0x180012E9C (SHParseUserName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetAccountProps(unsigned __int16 *a1, struct IPropertyStore **a2, __int64 a3)
{
  int v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v7[256]; // [rsp+40h] [rbp-428h] BYREF
  unsigned __int16 v8[264]; // [rsp+240h] [rbp-228h] BYREF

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
        v4 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, struct IPropertyStore **))(*(_QWORD *)ppv + 72LL))(
               ppv,
               v8,
               a2);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
