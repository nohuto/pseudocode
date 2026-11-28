/*
 * XREFs of ?_IsRecentItemTracked@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@PEA_N@Z @ 0x180136898
 * Callers:
 *     ?_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x180135F54 (-_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180105A34 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180105AAC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ActivityTracker::_IsRecentItemTracked(ActivityTracker *this, HKEY a2, const WCHAR **a3, bool *a4)
{
  int v7; // eax
  WCHAR *v8; // r12
  unsigned int v9; // ebx
  int v10; // eax
  WCHAR *v11; // r15
  unsigned int ValueW; // eax
  bool v13; // di
  int v14; // eax
  const WCHAR *v15; // rsi
  const WCHAR *v16; // r8
  __int64 v17; // rax
  const WCHAR *v18; // rcx
  const WCHAR *v19; // r8
  __int64 v20; // rax
  void *v21; // rcx
  LPVOID pv[3]; // [rsp+40h] [rbp-39h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-21h] BYREF
  int cchCount1[2]; // [rsp+60h] [rbp-19h]
  __int64 v26; // [rsp+68h] [rbp-11h]
  LPCWCH v27; // [rsp+70h] [rbp-9h] BYREF
  int v28[2]; // [rsp+78h] [rbp-1h]
  __int64 v29; // [rsp+80h] [rbp+7h]
  int pvData; // [rsp+88h] [rbp+Fh] BYREF
  DWORD pcbData; // [rsp+8Ch] [rbp+13h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a4 = 0;
  lpString1 = 0LL;
  *(_QWORD *)cchCount1 = 0LL;
  v26 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)&lpString1,
         a2,
         L"Path");
  v8 = (WCHAR *)lpString1;
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x209,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_25;
  }
  v27 = 0LL;
  *(_QWORD *)v28 = 0LL;
  v29 = 0LL;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)&v27,
          a2,
          L"DisplayName");
  v11 = (WCHAR *)v27;
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20D,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v10);
  }
  else
  {
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(a2, 0LL, L"Type", 0x10u, 0LL, &pvData, &pcbData);
    if ( ValueW )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x212,
             (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
             (const char *)ValueW);
    }
    else
    {
      v13 = 1;
      if ( *(_DWORD *)a3 != 1 || pvData != 1 )
      {
        if ( *(_DWORD *)a3 || pvData )
        {
          *a4 = 0;
        }
        else
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 &lpString1,
                 a3[2],
                 -1) != 2
            || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 &v27,
                 a3[4],
                 -1) != 2 )
          {
            v13 = 0;
          }
          *a4 = v13;
        }
        goto LABEL_22;
      }
      memset(pv, 0, sizeof(pv));
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)pv,
              a2,
              L"Arguments");
      v9 = v14;
      if ( v14 >= 0 )
      {
        v15 = &pszPath;
        v16 = &pszPath;
        LODWORD(v17) = cchCount1[0];
        if ( a3[2] )
          v16 = a3[2];
        if ( *(_QWORD *)cchCount1 == -1LL )
        {
          if ( v8 )
          {
            v17 = -1LL;
            do
              ++v17;
            while ( v8[v17] );
          }
          else
          {
            LODWORD(v17) = 0;
          }
        }
        v18 = &pszPath;
        if ( v8 )
          v18 = v8;
        if ( CompareStringOrdinal(v18, v17, v16, -(a3[2] != 0LL), 1) != 2 )
          goto LABEL_19;
        v19 = &pszPath;
        LODWORD(v20) = v28[0];
        if ( a3[4] )
          v19 = a3[4];
        if ( *(_QWORD *)v28 == -1LL )
        {
          if ( v11 )
          {
            v20 = -1LL;
            do
              ++v20;
            while ( v11[v20] );
          }
          else
          {
            LODWORD(v20) = 0;
          }
        }
        if ( v11 )
          v15 = v11;
        if ( CompareStringOrdinal(v15, v20, v19, -(a3[4] != 0LL), 1) != 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)pv,
               a3[3],
               -1) != 2 )
        {
LABEL_19:
          v13 = 0;
        }
        v21 = pv[0];
        *a4 = v13;
        if ( v21 )
          CoTaskMemFree(v21);
LABEL_22:
        v9 = 0;
        goto LABEL_23;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x219,
        (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
        (const char *)(unsigned int)v14);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pv);
    }
  }
LABEL_23:
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_25:
  if ( v8 )
    CoTaskMemFree(v8);
  return v9;
}
