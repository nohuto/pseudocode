/*
 * XREFs of sub_18056137C @ 0x18056137C
 * Callers:
 *     sub_1801E8D3C @ 0x1801E8D3C (sub_1801E8D3C.c)
 *     sub_1801ED488 @ 0x1801ED488 (sub_1801ED488.c)
 *     sub_18056167C @ 0x18056167C (sub_18056167C.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_180571C30 @ 0x180571C30 (sub_180571C30.c)
 *     sub_18057F8A4 @ 0x18057F8A4 (sub_18057F8A4.c)
 */

__int64 __fastcall sub_18056137C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  LSTATUS v6; // eax
  __int64 v8; // [rsp+38h] [rbp-19h] BYREF
  __int64 v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  __int64 v11; // [rsp+50h] [rbp-1h] BYREF
  __int64 v12; // [rsp+58h] [rbp+7h]
  __int64 v13; // [rsp+60h] [rbp+Fh]
  PCWSTR packageFamilyName; // [rsp+68h] [rbp+17h] BYREF
  __int64 v15; // [rsp+70h] [rbp+1Fh]
  __int64 v16; // [rsp+78h] [rbp+27h]
  LPCWSTR lpSubKey[3]; // [rsp+80h] [rbp+2Fh] BYREF
  HKEY phkResult; // [rsp+C8h] [rbp+77h] BYREF

  *a3 = 0LL;
  packageFamilyName = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  sub_1800C57DC((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  sub_1800C57DC((__int64)&packageFamilyName);
  v15 = -1LL;
  v16 = -1LL;
  v5 = sub_1800B3BC0(a1, (LPVOID *)&packageFamilyName, &v11);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    sub_1800C57DC((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    v5 = sub_18057F8A4(packageFamilyName);
    if ( v5 >= 0 )
    {
      memset(lpSubKey, 0, sizeof(lpSubKey));
      v5 = sub_1800C5F00(
             (wchar_t **)lpSubKey,
             L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages\\%s\\%s\\Capab"
              "ilities\\URLAssociations",
             v8,
             v11);
      if ( v5 >= 0 )
      {
        unknown_libname_1(&phkResult);
        v6 = RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey[0], 0, 0x20019u, &phkResult);
        v5 = v6;
        if ( v6 > 0 )
          v5 = (unsigned __int16)v6 | 0x80070000;
        if ( v5 >= 0 )
          v5 = sub_180571C30(phkResult, 0LL, a2, 2LL);
        sub_1800B1F58(&phkResult);
      }
      sub_1800C57DC((__int64)lpSubKey);
    }
    sub_1800C57DC((__int64)&v8);
  }
  sub_1800C57DC((__int64)&v11);
  sub_1800C57DC((__int64)&packageFamilyName);
  return (unsigned int)v5;
}
