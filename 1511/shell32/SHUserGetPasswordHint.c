/*
 * XREFs of SHUserGetPasswordHint @ 0x1804EE730
 * Callers:
 *     <none>
 * Callees:
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1804ECF9C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall SHUserGetPasswordHint(unsigned __int16 *a1, PWSTR *a2)
{
  HRESULT v4; // ebp
  __int64 v5; // r8
  int AccountProps; // esi
  struct IPropertyStore *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && a1 )
  {
    v4 = SHCoInitialize();
    AccountProps = _GetAccountProps(a1, &v8, v5);
    if ( AccountProps >= 0 )
    {
      AccountProps = IPropertyStore_GetString((__int64)v8, (__int64)&PKEY_SAM_PasswordHint, a2);
      if ( AccountProps < 0 )
        AccountProps = -2147024894;
      ((void (__fastcall *)(struct IPropertyStore *))v8->lpVtbl->Release)(v8);
    }
    if ( !v4 )
      CoUninitialize();
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AccountProps;
}
