/*
 * XREFs of sub_18045F1E8 @ 0x18045F1E8
 * Callers:
 *     sub_180456C90 @ 0x180456C90 (sub_180456C90.c)
 *     sub_18045D168 @ 0x18045D168 (sub_18045D168.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180455E78 @ 0x180455E78 (sub_180455E78.c)
 *     sub_180459B34 @ 0x180459B34 (sub_180459B34.c)
 *     sub_180459D50 @ 0x180459D50 (sub_180459D50.c)
 *     sub_18045C334 @ 0x18045C334 (sub_18045C334.c)
 *     sub_18045F168 @ 0x18045F168 (sub_18045F168.c)
 *     sub_180554B7C @ 0x180554B7C (sub_180554B7C.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_18045F1E8(__int64 a1, __int64 a2, int a3)
{
  int v6; // esi
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdi
  const WCHAR *StringRawBuffer; // rax
  LPWSTR ExtensionW; // rbx
  LPWSTR v12; // rax
  void *v13; // rcx
  HSTRING v14; // r15
  WCHAR *v15; // rcx
  HSTRING string; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18[3]; // [rsp+28h] [rbp-18h] BYREF
  LPCWSTR pszPath; // [rsp+88h] [rbp+48h] BYREF
  int v20; // [rsp+90h] [rbp+50h] BYREF
  __int64 v21; // [rsp+98h] [rbp+58h] BYREF

  v18[1] = -2LL;
  v21 = 0LL;
  sub_180008184(&v21);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v21);
  if ( v6 >= 0 )
  {
    if ( v21 )
    {
      v18[0] = 0LL;
      v7 = v21;
      sub_180008184(v18);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, v18);
      if ( v6 >= 0 )
      {
        v8 = v18[0];
        if ( *(_QWORD *)(a1 + 592) != v18[0] )
        {
          pszPath = (LPCWSTR)v18[0];
          sub_180007414(&pszPath);
          pszPath = *(LPCWSTR *)(a1 + 592);
          *(_QWORD *)(a1 + 592) = v8;
          sub_180008184((__int64 *)&pszPath);
        }
        string = 0LL;
        sub_180008184((__int64 *)&string);
        v6 = sub_180554B7C(a1 + 584, 9LL, &string);
        if ( v6 >= 0 )
        {
          pszPath = 0LL;
          v9 = *(_QWORD *)(a1 + 664);
          sub_180008184((__int64 *)&pszPath);
          v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, LPCWSTR *))(*(_QWORD *)v9 + 136LL))(
                 v9,
                 &xmmword_18063D968,
                 &pszPath);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(LPCWSTR, HSTRING))(*(_QWORD *)pszPath + 24LL))(pszPath, string);
          sub_180008184((__int64 *)&pszPath);
        }
        sub_180008184((__int64 *)&string);
        if ( v6 >= 0 )
          goto LABEL_13;
      }
      if ( a3 == 1 )
LABEL_13:
        v6 = sub_180459D50(a1);
      if ( v6 >= 0 || a3 == 1 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 56LL))(v21, &v20);
        if ( v6 >= 0 && v20 )
        {
          string = 0LL;
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v21 + 48LL))(v21, 0LL, &string);
          if ( v6 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            sub_18045F168(a1, StringRawBuffer);
          }
          if ( string )
            WindowsDeleteString(string);
        }
        pszPath = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, LPCWSTR *))(**(_QWORD **)(a1 + 408) + 32LL))(
               *(_QWORD *)(a1 + 408),
               &pszPath) >= 0
          && pszPath )
        {
          ExtensionW = PathFindExtensionW(pszPath);
          if ( ExtensionW )
          {
            v6 = 0;
            v12 = PathFindExtensionW(pszPath);
            if ( v12 && *v12 && (unsigned int)sub_180455E78(a1, (__int64)(v12 + 1)) != -1 )
              *ExtensionW = 0;
            string = 0LL;
            if ( *(_BYTE *)(a1 + 386) )
            {
              v6 = sub_180459B34(v13, pszPath, a1 + 1142, &string);
              v14 = string;
            }
            else
            {
              v14 = (HSTRING)pszPath;
              pszPath = 0LL;
              string = 0LL;
              CoTaskMemFree(0LL);
              string = v14;
            }
            if ( v6 >= 0 )
              v6 = (*(__int64 (__fastcall **)(_QWORD, HSTRING))(**(_QWORD **)(a1 + 408) + 24LL))(
                     *(_QWORD *)(a1 + 408),
                     v14);
            string = 0LL;
            CoTaskMemFree(v14);
          }
          else
          {
            v6 = -2147418113;
          }
        }
        v15 = (WCHAR *)pszPath;
        pszPath = 0LL;
        CoTaskMemFree(v15);
      }
      sub_180008184(v18);
      if ( v6 >= 0 )
        sub_18045C334(a1);
    }
    else
    {
      v6 = -2147418113;
    }
  }
  if ( a3 == 1 )
    v6 = 0;
  sub_180008184(&v21);
  return (unsigned int)v6;
}
