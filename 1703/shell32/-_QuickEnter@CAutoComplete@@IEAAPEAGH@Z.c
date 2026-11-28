/*
 * XREFs of ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x180337F10
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800F3268 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800A6BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800B3DC8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F46A0 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

PWSTR __fastcall CAutoComplete::_QuickEnter(CAutoComplete *this, int a2)
{
  PWSTR *v2; // rdi
  PWSTR v5; // rbx
  PWSTR v6; // rbx
  __int64 v7; // rbx
  PWSTR v8; // rax
  int v9; // esi
  const WCHAR *v10; // r14
  PWSTR v11; // rbx
  int v12; // eax
  WCHAR *v13; // rbx
  const WCHAR *v14; // rax
  const WCHAR *v15; // rbp
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  int v18; // edx
  __int64 v19; // rax
  unsigned __int16 *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  char *v23; // rax
  unsigned __int16 v24; // r9
  unsigned __int16 *v25; // rax
  char *v26; // r8
  PCWSTR pszSrch; // [rsp+30h] [rbp-1118h] BYREF
  WCHAR pszFirst[64]; // [rsp+40h] [rbp-1108h] BYREF
  unsigned __int16 v30[2088]; // [rsp+C0h] [rbp-1088h] BYREF

  v2 = (PWSTR *)((char *)this + 1144);
  if ( !*((_QWORD *)this + 143) )
    return *v2;
  memset_0(v30, 0, 0x1048uLL);
  if ( SHRegGetStringEx(HKEY_CURRENT_USER, (const unsigned __int16 *)this + 296, L"QuickComplete", 2u, pszFirst, 0x40u) < 0 )
    StringCchCopyW((char *)pszFirst, 64LL, (char *)this + 72);
  StrTrimW(*v2, L" ");
  if ( !StrStrIW(*v2, L"://") )
  {
    v5 = StrStrIW(pszFirst, L"://");
    if ( !v5
      || !StrChrIW(*v2, 0x2Eu)
      || (int)StringCchCopyNW((char *)v30, 2084LL, (char *)pszFirst, v5 - pszFirst + 3) < 0 )
    {
      v6 = StrStrIW(pszFirst, L"%s");
      if ( v6 )
      {
        v7 = v6 - pszFirst;
        if ( StrCmpNIW(pszFirst, *v2, v7) )
          StringCchCopyNW((char *)v30, 2084LL, (char *)pszFirst, (int)v7);
      }
    }
  }
  StringCchCatW(v30, 2084LL, (char *)*v2);
  v8 = StrStrIW(pszFirst, L"%s");
  v9 = 0;
  if ( v8 )
  {
    v10 = v8 + 2;
    v11 = StrStrIW(*v2, v8 + 2);
    if ( !v11 || v11[lstrlenW(v10)] && v11[lstrlenW(v10)] != 92 && v11[lstrlenW(v10)] != 47 )
    {
      pszSrch = 0LL;
      v12 = SHRegAllocData(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Internet Explorer\\Toolbar\\QuickComplete",
              L"ShiftQuickCompleteSuffix",
              2u,
              (void **)&pszSrch);
      v13 = (WCHAR *)pszSrch;
      if ( v12 < 0
        || (v14 = StrStrIW(*v2, pszSrch), (v15 = v14) == 0LL)
        || v14[lstrlenW(v14)] && v15[lstrlenW(v15)] != 92 && v15[lstrlenW(v15)] != 47 )
      {
        if ( a2 && v13 )
        {
          v16 = 2084LL;
          v17 = v30;
          do
          {
            if ( !*v17 )
              break;
            ++v17;
            --v16;
          }
          while ( v16 );
          v18 = -2147024809;
          if ( v16 )
          {
            v18 = 0;
            v19 = 2084 - v16;
          }
          else
          {
            v19 = 0LL;
          }
          if ( v18 >= 0 )
          {
            v20 = &v30[v19];
            v21 = 2084 - v19;
            if ( v19 != 2084 )
            {
              v22 = 2147483646LL;
              v23 = (char *)((char *)L"." - (char *)v20);
              do
              {
                if ( !v22 )
                  break;
                v24 = *(unsigned __int16 *)((char *)v20 + (_QWORD)v23);
                if ( !v24 )
                  break;
                *v20 = v24;
                --v22;
                ++v20;
                --v21;
              }
              while ( v21 );
            }
            v25 = v20 - 1;
            if ( v21 )
              v25 = v20;
            *v25 = 0;
          }
          v26 = (char *)v13;
        }
        else
        {
          v26 = (char *)v10;
        }
        StringCchCatW(v30, 2084LL, v26);
      }
      CoTaskMemFree(v13);
    }
  }
  if ( v30[0] )
  {
    SetStr(v2, v30);
    if ( *v2 )
      v9 = lstrlenW(*v2) + 1;
    *((_DWORD *)this + 288) = v9;
  }
  return *v2;
}
