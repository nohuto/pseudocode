/*
 * XREFs of ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x1802FBD98
 * Callers:
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x1802FBC4C (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z @ 0x1802FAAA0 (-_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1802FBF04 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 */

__int64 __fastcall _SetAppAsDefaultForGivenCategoryByType(const unsigned __int16 *a1, HKEY a2, enum ASSOCIATIONTYPE a3)
{
  signed int v5; // ebx
  HKEY v6; // r10
  LSTATUS v7; // eax
  DWORD v8; // edi
  LSTATUS v9; // eax
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchValueName; // [rsp+4Ch] [rbp-B4h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 Data[39]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v16; // [rsp+AEh] [rbp-52h]
  WCHAR ValueName[264]; // [rsp+B0h] [rbp-50h] BYREF

  v5 = _AssociationTypeToRegistrationCategoryNameNoAlloc(a3, lpSubKey);
  if ( v5 >= 0 )
  {
    v7 = RegOpenKeyExW(v6, lpSubKey[0], 0, 0x20019u, &hKey);
    v5 = v7;
    if ( v7 > 0 )
      v5 = (unsigned __int16)v7 | 0x80070000;
    if ( v5 < 0 )
    {
      if ( v5 == -2147024894 )
        return 0;
    }
    else
    {
      v8 = 0;
      do
      {
        cchValueName = 260;
        cbData = 80;
        v9 = RegEnumValueW(hKey, v8, ValueName, &cchValueName, 0LL, (LPDWORD)lpSubKey, (LPBYTE)Data, &cbData);
        v5 = v9;
        if ( v9 > 0 )
          v5 = (unsigned __int16)v9 | 0x80070000;
        ++v8;
        if ( v5 < 0 )
          break;
        if ( LODWORD(lpSubKey[0]) == 1 )
        {
          ValueName[259] = 0;
          v16 = 0;
          v5 = _SetAssociation(a1, ValueName, a3, Data);
        }
      }
      while ( v5 >= 0 );
      if ( v5 == -2147024637 )
        v5 = 0;
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v5;
}
