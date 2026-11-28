/*
 * XREFs of ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1803CABE8
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180149568 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180076930 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180103F90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x18014A660 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

PWSTR __fastcall CAutoComplete::_QuickEnter(CAutoComplete *this, int a2)
{
  PWSTR *v2; // rsi
  int v3; // edi
  PWSTR v6; // rbx
  PWSTR v7; // rbx
  __int64 v8; // rbx
  PWSTR v9; // rax
  const WCHAR *v10; // r15
  PWSTR v11; // rbx
  int v12; // eax
  WCHAR *v13; // rbx
  const WCHAR *v14; // rax
  const WCHAR *v15; // r14
  char *v16; // r8
  PCWSTR pszSrch; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszFirst[64]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20[2088]; // [rsp+C0h] [rbp-40h] BYREF

  v2 = (PWSTR *)((char *)this + 1144);
  v3 = 0;
  if ( *((_QWORD *)this + 143) )
  {
    memset_0(v20, 0, 0x1048uLL);
    if ( SHRegGetStringEx(
           HKEY_CURRENT_USER,
           (const unsigned __int16 *)this + 296,
           L"QuickComplete",
           2u,
           pszFirst,
           0x40u) < 0 )
      StringCchCopyW((char *)pszFirst, 64LL, (char *)this + 72);
    StrTrimW(*v2, L" ");
    if ( !StrStrIW(*v2, L"://") )
    {
      v6 = StrStrIW(pszFirst, L"://");
      if ( !v6
        || !StrChrIW(*v2, 0x2Eu)
        || (int)StringCchCopyNW((char *)v20, 2084LL, (char *)pszFirst, v6 - pszFirst + 3) < 0 )
      {
        v7 = StrStrIW(pszFirst, L"%s");
        if ( v7 )
        {
          v8 = v7 - pszFirst;
          if ( StrCmpNIW(pszFirst, *v2, v8) )
            StringCchCopyNW((char *)v20, 2084LL, (char *)pszFirst, (int)v8);
        }
      }
    }
    StringCchCatW(v20, 2084LL, (char *)*v2);
    v9 = StrStrIW(pszFirst, L"%s");
    if ( v9 )
    {
      v10 = v9 + 2;
      v11 = StrStrIW(*v2, v9 + 2);
      if ( !v11 || v11[lstrlenW(v10)] && v11[lstrlenW(v10)] != 92 && v11[lstrlenW(v10)] != 47 )
      {
        pszSrch = 0LL;
        v12 = SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Internet Explorer\\Toolbar\\QuickComplete",
                L"ShiftQuickCompleteSuffix",
                2u,
                (void **)&pszSrch,
                0LL);
        v13 = (WCHAR *)pszSrch;
        if ( v12 < 0
          || (v14 = StrStrIW(*v2, pszSrch), (v15 = v14) == 0LL)
          || v14[lstrlenW(v14)] && v15[lstrlenW(v15)] != 92 && v15[lstrlenW(v15)] != 47 )
        {
          if ( a2 && v13 )
          {
            StringCchCatW(v20, 2084LL, (char *)L".");
            v16 = (char *)v13;
          }
          else
          {
            v16 = (char *)v10;
          }
          StringCchCatW(v20, 2084LL, v16);
        }
        CoTaskMemFree(v13);
      }
    }
    if ( v20[0] )
    {
      SetStr(v2, (char *)v20);
      if ( *v2 )
        v3 = lstrlenW(*v2) + 1;
      *((_DWORD *)this + 288) = v3;
    }
  }
  return *v2;
}
