/*
 * XREFs of ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x18029AED0
 * Callers:
 *     ?Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209800 (-Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800E6AE4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _GetFirstConnectedIdentityProvider @ 0x18029AFF8 (_GetFirstConnectedIdentityProvider.c)
 */

__int64 __fastcall SHGetDefaultConnectedIdentityProvider(struct _GUID *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int IdentityProviderInfoByGUID; // ebx
  char v6; // si
  _BYTE *v7; // rax
  _BYTE *v8; // rdi
  SIZE_T cb; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v11; // [rsp+38h] [rbp-20h] BYREF

  *a1 = GUID_NULL;
  LOWORD(IdentityProviderInfoByGUID) = 1168;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
              (const WCHAR *)L"DisableConnectedIdentity",
              a4,
              (int *)&cb) >= 0
    && (_DWORD)cb )
  {
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  }
  v6 = 0;
  if ( (unsigned int)GetDefaultIdentityProvider(&v11) )
    goto LABEL_11;
  LODWORD(cb) = 0;
  if ( (unsigned int)GetIdentityProviderInfoByGUID(&v11, 0LL, &cb) != 122 )
    goto LABEL_11;
  v7 = CoTaskMemAlloc((unsigned int)cb);
  v8 = v7;
  if ( !v7 )
    goto LABEL_11;
  IdentityProviderInfoByGUID = GetIdentityProviderInfoByGUID(&v11, v7, &cb);
  if ( !IdentityProviderInfoByGUID )
  {
    v6 = 0;
    if ( (v8[32] & 1) != 0 )
      v6 = IdentityProviderInfoByGUID + 1;
  }
  CoTaskMemFree(v8);
  if ( v6 )
    *a1 = v11;
  else
LABEL_11:
    IdentityProviderInfoByGUID = GetFirstConnectedIdentityProvider(a1);
  if ( IdentityProviderInfoByGUID > 0 )
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  return (unsigned int)IdentityProviderInfoByGUID;
}
