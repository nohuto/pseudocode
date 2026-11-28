/*
 * XREFs of ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180008430
 * Callers:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800A649C (SHEvaluateSystemCommandTemplateWithOptions.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180047860 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x1800A67B0 (-_PathExeExists@@YAJPEAG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall _EvaluateRelative(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rsi
  WCHAR *v6; // rax
  LPWSTR FileNameW; // rax
  signed int String; // ebx
  __int64 v9; // rcx
  WCHAR *v10; // rax
  __int64 v11; // rdx
  WCHAR *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // r9
  WCHAR v16; // dx
  LSTATUS v17; // eax
  signed int v18; // ebx
  LPWSTR v19; // rax
  __int64 v20; // rdx
  WCHAR *v21; // rax
  __int64 v22; // rcx
  WCHAR *v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rdx
  char *v26; // r15
  WCHAR v27; // cx
  LSTATUS v28; // eax
  HRESULT v29; // ebx
  char v31[4]; // [rsp+40h] [rbp-C0h] BYREF
  char v32[4]; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+50h] [rbp-B0h]
  HKEY phkResult; // [rsp+58h] [rbp-A8h] BYREF
  int v36; // [rsp+60h] [rbp-A0h]
  LPCWSTR pszPath; // [rsp+68h] [rbp-98h]
  WCHAR SubKey[320]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v39[320]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v3 = -1LL;
  hKey = 0LL;
  v34 = -1;
  v36 = -1;
  phkResult = 0LL;
  do
    ++v3;
  while ( a1[v3] );
  v5 = v3 + 1;
  pszPath = 0LL;
  if ( v3 + 1 < v3 )
    goto LABEL_48;
  pszPath = 0LL;
  if ( !is_mul_ok(v5, 2uLL) )
    goto LABEL_48;
  v6 = (WCHAR *)CoTaskMemAlloc(2 * v5);
  pszPath = v6;
  if ( !v6 )
    goto LABEL_48;
  StringCchCopyNExW(v6, v3 + 1, a1, v3, 0LL, 0LL, 0x300u);
  FileNameW = PathFindFileNameW(pszPath);
  String = StringCchPrintfW(
             SubKey,
             0x13AuLL,
             L"%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
             FileNameW);
  if ( String >= 0 && !*PathFindExtensionW(SubKey) )
  {
    v9 = 314LL;
    v10 = SubKey;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    String = v9 == 0 ? 0x80070057 : 0;
    if ( v9 )
      v11 = 314 - v9;
    else
      v11 = 0LL;
    if ( !v9 )
      goto LABEL_24;
    v12 = &SubKey[v11];
    String = 0;
    v13 = 314 - v11;
    if ( v11 == 314 )
      goto LABEL_66;
    v14 = 2147483646LL;
    v15 = (char *)((char *)L".exe" - (char *)v12);
    do
    {
      if ( !v14 )
        break;
      v16 = *(WCHAR *)((char *)v12 + (_QWORD)v15);
      if ( !v16 )
        break;
      *v12 = v16;
      --v14;
      ++v12;
      --v13;
    }
    while ( v13 );
    if ( !v13 )
    {
LABEL_66:
      --v12;
      String = -2147024774;
    }
    *v12 = 0;
  }
  if ( String >= 0 )
  {
    v17 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &hKey);
    String = v17;
    if ( v17 > 0 )
      String = (unsigned __int16)v17 | 0x80070000;
  }
LABEL_24:
  v34 = String;
  if ( String >= 0 )
    String = SHRegGetStringEx(hKey, 0LL, 0LL, 2, a2, 0x104u);
  if ( String == -2147024894 )
  {
    v18 = v36;
    if ( v36 != -1 )
    {
LABEL_47:
      if ( v18 < 0 )
        goto LABEL_48;
      String = SHRegGetStringEx(phkResult, 0LL, 0LL, 2, a2, 0x104u);
      goto LABEL_70;
    }
    v19 = PathFindFileNameW(pszPath);
    v18 = StringCchPrintfW(v39, 0x13AuLL, L"%s\\%s", L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths", v19);
    if ( v18 >= 0 && !*PathFindExtensionW(v39) )
    {
      v20 = 314LL;
      v21 = v39;
      do
      {
        if ( !*v21 )
          break;
        ++v21;
        --v20;
      }
      while ( v20 );
      v18 = v20 == 0 ? 0x80070057 : 0;
      if ( v20 )
        v22 = 314 - v20;
      else
        v22 = 0LL;
      if ( !v20 )
      {
LABEL_46:
        v36 = v18;
        goto LABEL_47;
      }
      v18 = 0;
      v23 = &v39[v22];
      v24 = 314 - v22;
      if ( 314 == v22 )
        goto LABEL_68;
      v25 = 2147483646LL;
      v26 = (char *)((char *)L".exe" - (char *)v23);
      do
      {
        if ( !v25 )
          break;
        v27 = *(WCHAR *)((char *)v23 + (_QWORD)v26);
        if ( !v27 )
          break;
        *v23 = v27;
        --v25;
        ++v23;
        --v24;
      }
      while ( v24 );
      if ( !v24 )
      {
LABEL_68:
        --v23;
        v18 = -2147024774;
      }
      *v23 = 0;
    }
    if ( v18 >= 0 )
    {
      v28 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v39, 0, 0x20019u, &phkResult);
      v18 = v28;
      if ( v28 > 0 )
        v18 = (unsigned __int16)v28 | 0x80070000;
    }
    goto LABEL_46;
  }
LABEL_70:
  if ( String >= 0 )
  {
    StrTrimW(a2, L" ");
    PathUnquoteSpacesW(a2);
    v29 = _PathExeExists(a2);
    goto LABEL_58;
  }
LABEL_48:
  if ( (unsigned int)SHWindowsPolicy(&POLID_UsePathEnvVarForCommandTemplates) )
  {
    v29 = StringCchCopyW(a2, 0x104uLL, a1);
    if ( v29 >= 0 )
      v29 = (unsigned int)PathFindOnPathExW(a2, 0LL, 63LL) == 0 ? 0x800401F5 : 0;
  }
  else
  {
    v29 = SHGetFolderPathEx(&FOLDERID_System, 0LL, 0LL, a2, 260);
    if ( v29 >= 0 )
    {
      v29 = PathCchAppend(a2, 0x104uLL, a1);
      if ( v29 >= 0 )
      {
        v29 = -2147221003;
        if ( !PathIsUNCServerShareW(a2)
          && (unsigned int)PathFileExistsDefExtAndAttributesW(a2, 111LL, v31)
          && (v31[0] & 0x10) == 0 )
        {
          v29 = 0;
        }
      }
    }
    if ( v29 < 0 )
    {
      v29 = SHGetFolderPathEx(&FOLDERID_Windows, 0LL, 0LL, a2, 260);
      if ( v29 >= 0 )
      {
        v29 = PathCchAppend(a2, 0x104uLL, a1);
        if ( v29 >= 0 )
        {
          v29 = -2147221003;
          if ( !PathIsUNCServerShareW(a2)
            && (unsigned int)PathFileExistsDefExtAndAttributesW(a2, 111LL, v32)
            && (v32[0] & 0x10) == 0 )
          {
            v29 = 0;
          }
        }
      }
    }
  }
LABEL_58:
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  CoTaskMemFree((LPVOID)pszPath);
  return (unsigned int)v29;
}
