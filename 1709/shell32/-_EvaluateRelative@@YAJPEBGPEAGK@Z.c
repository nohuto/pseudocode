/*
 * XREFs of ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x18000D534
 * Callers:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x180070BCC (SHEvaluateSystemCommandTemplateWithOptions.c)
 * Callees:
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x180070EE0 (-_PathExeExists@@YAJPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A5A80 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800C85BC (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800C8690 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall _EvaluateRelative(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rsi
  HRESULT v6; // ebx
  _BYTE v8[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v9[4]; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v10; // [rsp+48h] [rbp-38h] BYREF
  int v11; // [rsp+50h] [rbp-30h]
  __int64 v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+60h] [rbp-20h]
  STRSAFE_LPWSTR pszDest; // [rsp+68h] [rbp-18h] BYREF

  v3 = -1LL;
  v10 = 0LL;
  v11 = -1;
  v13 = -1;
  v12 = 0LL;
  do
    ++v3;
  while ( a1[v3] );
  v5 = v3 + 1;
  pszDest = 0LL;
  if ( v3 + 1 >= v3
    && (pszDest = 0LL, is_mul_ok(v5, 2uLL))
    && CTCoAllocPolicy::Alloc(a1, (v5 * (unsigned __int128)2uLL) >> 64, 2 * v5, (void **)&pszDest) >= 0
    && (StringCchCopyNExW(pszDest, v3 + 1, a1, v3, 0LL, 0LL, 0x300u),
        (int)CAppPathReader::GetStringValue((CAppPathReader *)&v10, 0LL, a2, 0x104u) >= 0) )
  {
    StrTrimW(a2, L" ");
    PathUnquoteSpacesW(a2);
    v6 = _PathExeExists(a2);
  }
  else if ( (unsigned int)SHWindowsPolicy(&POLID_UsePathEnvVarForCommandTemplates) )
  {
    v6 = StringCchCopyW(a2, 0x104uLL, a1);
    if ( v6 >= 0 )
      v6 = (unsigned int)PathFindOnPathExW(a2, 0LL, 63LL) == 0 ? 0x800401F5 : 0;
  }
  else
  {
    v6 = SHGetFolderPathEx(&FOLDERID_System, 0LL, 0LL, a2, 260);
    if ( v6 >= 0 )
    {
      v6 = PathCchAppend(a2, 0x104uLL, a1);
      if ( v6 >= 0 )
      {
        v6 = -2147221003;
        if ( !PathIsUNCServerShareW(a2)
          && (unsigned int)PathFileExistsDefExtAndAttributesW(a2, 111LL, v8)
          && (v8[0] & 0x10) == 0 )
        {
          v6 = 0;
        }
      }
    }
    if ( v6 < 0 )
    {
      v6 = SHGetFolderPathEx(&FOLDERID_Windows, 0LL, 0LL, a2, 260);
      if ( v6 >= 0 )
      {
        v6 = PathCchAppend(a2, 0x104uLL, a1);
        if ( v6 >= 0 )
        {
          v6 = -2147221003;
          if ( !PathIsUNCServerShareW(a2)
            && (unsigned int)PathFileExistsDefExtAndAttributesW(a2, 111LL, v9)
            && (v9[0] & 0x10) == 0 )
          {
            v6 = 0;
          }
        }
      }
    }
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v10);
  return (unsigned int)v6;
}
