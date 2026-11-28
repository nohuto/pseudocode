/*
 * XREFs of ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180107388
 * Callers:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1801075F4 (SHEvaluateSystemCommandTemplateWithOptions.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800D7A54 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180106C60 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x1801088D4 (-_PathExeExists@@YAJPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _EvaluateRelative(char *a1, unsigned __int16 *a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rsi
  void *v6; // rax
  signed int v7; // ebx
  _BYTE v9[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v10[4]; // [rsp+44h] [rbp-3Ch] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-38h] BYREF
  int v12; // [rsp+50h] [rbp-30h]
  HKEY hKey; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+60h] [rbp-20h]
  LPVOID pv; // [rsp+68h] [rbp-18h]

  v3 = -1LL;
  phkResult = 0LL;
  v12 = -1;
  v14 = -1;
  hKey = 0LL;
  do
    ++v3;
  while ( *(_WORD *)&a1[2 * v3] );
  v5 = v3 + 1;
  pv = 0LL;
  if ( v3 + 1 >= v3
    && (pv = 0LL, is_mul_ok(v5, 2uLL))
    && (v6 = CoTaskMemAlloc(2 * v5), (pv = v6) != 0LL)
    && (StringCchCopyNExW((STRSAFE_LPWSTR)v6, v3 + 1, a1, v3, 0LL, 0LL, 0x300u),
        CAppPathReader::GetStringValue(&phkResult, 0LL, a2, 0x104u) >= 0) )
  {
    StrTrimW(a2, L" ");
    PathUnquoteSpacesW(a2);
    v7 = _PathExeExists(a2);
  }
  else if ( (unsigned int)SHWindowsPolicy(&POLID_UsePathEnvVarForCommandTemplates) )
  {
    v7 = StringCchCopyW((char *)a2, 260LL, a1);
    if ( v7 >= 0 )
      v7 = (unsigned int)PathFindOnPathExW(a2, 0LL, 63LL) == 0 ? 0x800401F5 : 0;
  }
  else
  {
    v7 = SHGetFolderPathEx(&FOLDERID_System, 0LL, 0LL, a2, 260);
    if ( v7 >= 0 )
    {
      v7 = PathCchAppend(a2, 0x104uLL, (PCWSTR)a1);
      if ( v7 >= 0 )
      {
        v7 = -2147221003;
        if ( !PathIsUNCServerShareW(a2)
          && (unsigned int)PathFileExistsDefExtAndAttributesW(a2, 111LL, v9)
          && (v9[0] & 0x10) == 0 )
        {
          v7 = 0;
        }
      }
    }
    if ( v7 < 0 )
    {
      v7 = SHGetFolderPathEx(&FOLDERID_Windows, 0LL, 0LL, a2, 260);
      if ( v7 >= 0 )
      {
        v7 = PathCchAppend(a2, 0x104uLL, (PCWSTR)a1);
        if ( v7 >= 0 )
        {
          v7 = -2147221003;
          if ( !PathIsUNCServerShareW(a2)
            && (unsigned int)PathFileExistsDefExtAndAttributesW(a2, 111LL, v10)
            && (v10[0] & 0x10) == 0 )
          {
            v7 = 0;
          }
        }
      }
    }
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( hKey )
    RegCloseKey(hKey);
  CoTaskMemFree(pv);
  return (unsigned int)v7;
}
