/*
 * XREFs of ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800D7A54
 * Callers:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180107388 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x180142BC0 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ?GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z @ 0x1802AE9C0 (-GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall CAppPathReader::GetStringValue(
        PHKEY phkResult,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  LPWSTR FileNameW; // rax
  signed int v9; // ebx
  __int64 v10; // rax
  WCHAR *v11; // rcx
  __int64 v12; // rdx
  WCHAR *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  char *v16; // r9
  WCHAR v17; // dx
  LSTATUS v18; // eax
  int result; // eax
  LPWSTR v20; // rax
  signed int v21; // ebx
  __int64 v22; // rax
  WCHAR *v23; // rcx
  __int64 v24; // rcx
  WCHAR *v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rdx
  char *v28; // r14
  WCHAR v29; // cx
  LSTATUS v30; // eax
  WCHAR pszPath[320]; // [rsp+30h] [rbp-2C8h] BYREF

  if ( *((_DWORD *)phkResult + 2) == -1 )
  {
    FileNameW = PathFindFileNameW((LPCWSTR)phkResult[4]);
    v9 = StringCchPrintfW(
           pszPath,
           0x13AuLL,
           L"%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
           FileNameW);
    if ( v9 >= 0 && !*PathFindExtensionW(pszPath) )
    {
      v10 = 314LL;
      v11 = pszPath;
      do
      {
        if ( !*v11 )
          break;
        ++v11;
        --v10;
      }
      while ( v10 );
      if ( v10 )
      {
        v12 = 314 - v10;
        v9 = 0;
        v13 = &pszPath[314 - v10];
        v14 = 314 - v12;
        if ( v12 == 314 )
          goto LABEL_43;
        v15 = 2147483646LL;
        v16 = (char *)((char *)L".exe" - (char *)v13);
        do
        {
          if ( !v15 )
            break;
          v17 = *(WCHAR *)((char *)v13 + (_QWORD)v16);
          if ( !v17 )
            break;
          *v13 = v17;
          --v15;
          ++v13;
          --v14;
        }
        while ( v14 );
        if ( !v14 )
        {
LABEL_43:
          --v13;
          v9 = -2147024774;
        }
        *v13 = 0;
      }
      else
      {
        v9 = -2147024809;
      }
    }
    if ( v9 >= 0 )
    {
      v18 = RegOpenKeyExW(HKEY_CURRENT_USER, pszPath, 0, 0x20019u, phkResult);
      v9 = v18;
      if ( v18 > 0 )
        v9 = (unsigned __int16)v18 | 0x80070000;
    }
    *((_DWORD *)phkResult + 2) = v9;
  }
  result = *((_DWORD *)phkResult + 2);
  if ( result >= 0 )
    result = SHRegGetStringEx(*phkResult, 0LL, a2, 2u, a3, a4);
  if ( result == -2147024894 )
  {
    if ( *((_DWORD *)phkResult + 6) == -1 )
    {
      v20 = PathFindFileNameW((LPCWSTR)phkResult[4]);
      v21 = StringCchPrintfW(
              pszPath,
              0x13AuLL,
              L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
              v20);
      if ( v21 >= 0 && !*PathFindExtensionW(pszPath) )
      {
        v22 = 314LL;
        v23 = pszPath;
        do
        {
          if ( !*v23 )
            break;
          ++v23;
          --v22;
        }
        while ( v22 );
        if ( v22 )
        {
          v21 = 0;
          v24 = 314 - v22;
          v25 = &pszPath[314 - v22];
          v26 = 314 - v24;
          if ( 314 == v24 )
            goto LABEL_45;
          v27 = 2147483646LL;
          v28 = (char *)((char *)L".exe" - (char *)v25);
          do
          {
            if ( !v27 )
              break;
            v29 = *(WCHAR *)((char *)v25 + (_QWORD)v28);
            if ( !v29 )
              break;
            *v25 = v29;
            --v27;
            ++v25;
            --v26;
          }
          while ( v26 );
          if ( !v26 )
          {
LABEL_45:
            --v25;
            v21 = -2147024774;
          }
          *v25 = 0;
        }
        else
        {
          v21 = -2147024809;
        }
      }
      if ( v21 >= 0 )
      {
        v30 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, pszPath, 0, 0x20019u, phkResult + 2);
        v21 = v30;
        if ( v30 > 0 )
          v21 = (unsigned __int16)v30 | 0x80070000;
      }
      *((_DWORD *)phkResult + 6) = v21;
    }
    result = *((_DWORD *)phkResult + 6);
    if ( result >= 0 )
      return SHRegGetStringEx(phkResult[2], 0LL, a2, 2u, a3, a4);
  }
  return result;
}
