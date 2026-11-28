/*
 * XREFs of ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1804ECF9C
 * Callers:
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1804ECC48 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     SHGetUserPictureBytes @ 0x1804EE1A4 (SHGetUserPictureBytes.c)
 *     SHSetUserPictureBytes @ 0x1804EE5B8 (SHSetUserPictureBytes.c)
 *     SHUserGetPasswordHint @ 0x1804EE730 (SHUserGetPasswordHint.c)
 *     SHUserSetPasswordHint @ 0x1804EE7E0 (SHUserSetPasswordHint.c)
 * Callees:
 *     SHParseUserName @ 0x180010C08 (SHParseUserName.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetAccountProps(unsigned __int16 *a1, struct IPropertyStore **a2, __int64 a3)
{
  int Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v7[256]; // [rsp+40h] [rbp-438h] BYREF
  unsigned __int16 v8[264]; // [rsp+240h] [rbp-238h] BYREF

  *a2 = 0LL;
  Instance = SHParseUserName(a1, v7, a3, v8);
  if ( Instance >= 0 )
  {
    if ( v7[0] )
    {
      return (unsigned int)-2147024894;
    }
    else
    {
      Instance = CoCreateInstance(
                   &CLSID_LocalUserAccounts,
                   0LL,
                   1u,
                   &GUID_3c708557_c99d_4fa3_9231_56518418b4e4,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct IPropertyStore **))(**(_QWORD **)SecuritySet + 72LL))(
                     *(_QWORD *)SecuritySet,
                     v8,
                     a2);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
  }
  return (unsigned int)Instance;
}
