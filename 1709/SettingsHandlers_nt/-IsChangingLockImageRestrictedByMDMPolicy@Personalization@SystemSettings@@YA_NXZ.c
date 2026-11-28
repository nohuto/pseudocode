/*
 * XREFs of ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x1801713F8
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x180171394 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801AA28C (-_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AJPEAG@Z$1?PolicyManager_FreeStringValue@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800944A0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AJPEAG@Z$1-PolicyManager_FreeStringValue@@YAJ0@.c)
 */

bool __fastcall SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(
        SystemSettings::Personalization *this)
{
  __int64 v1; // rax
  bool v2; // bl
  _WORD *v3; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-238h] BYREF
  _WORD *v6; // [rsp+38h] [rbp-230h] BYREF
  _WORD pvData[264]; // [rsp+40h] [rbp-228h] BYREF

  pcbData = 260;
  v6 = 0LL;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
          L"LockScreenImagePath",
          0LL,
          pvData,
          &pcbData) )
  {
    if ( pcbData )
    {
      v1 = -1LL;
      do
        ++v1;
      while ( pvData[v1] );
      if ( v1 )
      {
        v2 = 1;
LABEL_7:
        v3 = v6;
        goto LABEL_8;
      }
    }
  }
  v2 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (__int64 *)&v6,
    0LL);
  if ( (int)PolicyManager_GetPolicyString(L"DeviceLock", L"EnforceLockScreenAndLogonImage", &v6) < 0 )
    goto LABEL_7;
  v3 = v6;
  if ( !v6 )
    return v2;
  v2 = *v6 != 0;
LABEL_8:
  if ( v3 )
    PolicyManager_FreeStringValue(v3);
  return v2;
}
