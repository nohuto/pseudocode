/*
 * XREFs of sub_180102548 @ 0x180102548
 * Callers:
 *     sub_180102740 @ 0x180102740 (sub_180102740.c)
 *     sub_1803560D8 @ 0x1803560D8 (sub_1803560D8.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18057ACE8 @ 0x18057ACE8 (sub_18057ACE8.c)
 */

__int64 __fastcall sub_180102548(_OWORD *a1, __int64 a2, __int64 a3, int a4)
{
  int IdentityProviderInfoByGUID; // ebx
  char v6; // si
  _BYTE *v7; // rax
  _BYTE *v8; // rdi
  SIZE_T cb; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+38h] [rbp-20h] BYREF

  *a1 = xmmword_1805EE448;
  LOWORD(IdentityProviderInfoByGUID) = 1168;
  if ( (int)sub_180128CF0(
              -2147483646,
              (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
              (unsigned int)L"DisableConnectedIdentity",
              a4,
              (__int64)&cb) >= 0
    && (_DWORD)cb )
  {
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  }
  v6 = 0;
  if ( (unsigned int)GetDefaultIdentityProvider(&v11) )
    goto LABEL_12;
  LODWORD(cb) = 0;
  if ( (unsigned int)GetIdentityProviderInfoByGUID(&v11, 0LL, &cb) != 122 )
    goto LABEL_12;
  v7 = CoTaskMemAlloc((unsigned int)cb);
  v8 = v7;
  if ( !v7 )
    goto LABEL_12;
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
LABEL_12:
    IdentityProviderInfoByGUID = sub_18057ACE8(a1);
  if ( IdentityProviderInfoByGUID > 0 )
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  return (unsigned int)IdentityProviderInfoByGUID;
}
