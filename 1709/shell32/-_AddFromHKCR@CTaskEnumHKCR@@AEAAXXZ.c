/*
 * XREFs of ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x1800CA9F0
 * Callers:
 *     ?InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ @ 0x1800CA9E0 (-InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     StringCopyWorkerW_0 @ 0x1800CADD0 (StringCopyWorkerW_0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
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
  __int64 v11; // rdx
  size_t *v12; // r8
  WCHAR *v13; // rcx
  WCHAR v14; // ax
  WCHAR *v15; // rax
  size_t v16; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszType; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVED ptype; // [rsp+40h] [rbp-C0h] BYREF
  PERCEIVEDFLAG pflag[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR SubKey[24]; // [rsp+50h] [rbp-B0h] BYREF
  char v23[480]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Name[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 v25[264]; // [rsp+470h] [rbp+370h] BYREF

  v1 = 0;
  v2 = 0;
  if ( !RegEnumKeyW(HKEY_CLASSES_ROOT, 0, Name, 0x104u) )
  {
    while ( !v1 )
    {
      if ( Name[0] == 46 )
      {
        v1 = 1;
LABEL_4:
        wcscpy(SubKey, L"SystemFileAssociations\\");
        memset_0(v23, 0, 0x1D8uLL);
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
            v11 = 260LL;
            v12 = (size_t *)((char *)L"SystemFileAssociations\\" - (char *)SubKey);
            v13 = SubKey;
            while ( v11 != -2147483386 )
            {
              v14 = *(WCHAR *)((char *)v13 + (_QWORD)v12);
              if ( !v14 )
                break;
              *v13++ = v14;
              if ( !--v11 )
              {
                --v13;
                break;
              }
            }
            *v13 = 0;
            v15 = SubKey;
            v16 = 260LL;
            while ( *v15 )
            {
              ++v15;
              if ( !--v16 )
                goto LABEL_37;
            }
            if ( StringCopyWorkerW_0(&SubKey[260 - v16], v16, v12, ppszType, (size_t)phkResult) >= 0 )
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
              if ( (int)StringCchPrintfW(v25, 260LL, L"%s\\OpenWithProgids", Name) >= 0 )
                SKSetValueW(24577LL, v25, SubKey, 0LL, 0LL, 0);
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
