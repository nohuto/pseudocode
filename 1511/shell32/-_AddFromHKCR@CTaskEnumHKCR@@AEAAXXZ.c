/*
 * XREFs of ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x1800F2C60
 * Callers:
 *     ?InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ @ 0x1800F2FF0 (-InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x1800D67C8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     sub_1800F2BA0 @ 0x1800F2BA0 (sub_1800F2BA0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CTaskEnumHKCR::_AddFromHKCR(CTaskEnumHKCR *this)
{
  int v1; // edi
  int v2; // ebx
  __int64 v3; // rcx
  WCHAR *v4; // rax
  __int64 v5; // rax
  WCHAR *v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rdx
  char *v9; // r8
  WCHAR v10; // ax
  WCHAR *v11; // rax
  __int64 v12; // r8
  int v13; // r10d
  WCHAR *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  char *v17; // r9
  WCHAR v18; // dx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszType; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVED ptype; // [rsp+40h] [rbp-C0h] BYREF
  PERCEIVEDFLAG pflag[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR SubKey[24]; // [rsp+50h] [rbp-B0h] BYREF
  char v24[480]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Name[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 v26[264]; // [rsp+470h] [rbp+370h] BYREF

  v1 = 0;
  v2 = 0;
  if ( !RegEnumKeyW(HKEY_CLASSES_ROOT, 0, Name, 0x104u) )
  {
    while ( !v1 )
    {
      if ( IsFileExtension(Name) )
      {
        v1 = 1;
LABEL_4:
        wcscpy(SubKey, L"SystemFileAssociations\\");
        memset_0(v24, 0, 0x1D8uLL);
        v3 = 260LL;
        v4 = SubKey;
        while ( *v4 )
        {
          ++v4;
          if ( !--v3 )
            goto LABEL_16;
        }
        v5 = 260 - v3;
        v6 = &SubKey[260 - v3];
        v7 = 260 - v5;
        if ( v5 == 260 )
          goto LABEL_40;
        v8 = 2147483646LL;
        v9 = (char *)((char *)Name - (char *)v6);
        while ( v8 )
        {
          v10 = *(WCHAR *)((char *)v6 + (_QWORD)v9);
          if ( !v10 )
            break;
          *v6 = v10;
          --v8;
          ++v6;
          if ( !--v7 )
            goto LABEL_40;
        }
        if ( !v7 )
LABEL_40:
          --v6;
        *v6 = 0;
LABEL_16:
        hKey = 0LL;
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey)
          && AssocGetPerceivedType(Name, &ptype, pflag, &ppszType) >= 0 )
        {
          if ( ptype != PERCEIVED_TYPE_SYSTEM )
          {
            sub_1800F2BA0(SubKey, 260LL, 0LL, (__int64)L"SystemFileAssociations\\", 2147483646LL);
            v11 = SubKey;
            v12 = 260LL;
            while ( *v11 )
            {
              ++v11;
              if ( !--v12 )
                goto LABEL_37;
            }
            v13 = 0;
            v14 = &SubKey[260 - v12];
            v15 = v12;
            v16 = 2147483646LL;
            v17 = (char *)((char *)ppszType - (char *)v14);
            while ( v16 )
            {
              v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
              if ( !v18 )
                break;
              *v14 = v18;
              --v16;
              ++v14;
              if ( !--v15 )
              {
                --v14;
                v13 = -2147024774;
                break;
              }
            }
            *v14 = 0;
            if ( v13 >= 0 )
              RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey);
          }
LABEL_37:
          CoTaskMemFree(ppszType);
        }
        if ( hKey )
        {
          RegCloseKey(hKey);
          LODWORD(hKey) = 520;
          if ( !SHGetValueW(HKEY_CLASSES_ROOT, Name, 0LL, 0LL, SubKey, (DWORD *)&hKey) )
          {
            if ( SubKey[0] )
            {
              if ( (int)StringCchPrintfW(v26, 0x104uLL, L"%s\\OpenWithProgids", Name) >= 0 )
                SKSetValueW(24577LL, v26, SubKey, 0LL, 0LL, 0);
            }
          }
        }
      }
      if ( RegEnumKeyW(HKEY_CLASSES_ROOT, ++v2, Name, 0x104u) )
        return;
    }
    if ( Name[0] != 46 )
      return;
    goto LABEL_4;
  }
}
