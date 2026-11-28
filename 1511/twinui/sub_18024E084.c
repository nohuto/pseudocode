/*
 * XREFs of sub_18024E084 @ 0x18024E084
 * Callers:
 *     sub_18024B170 @ 0x18024B170 (sub_18024B170.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18024A394 @ 0x18024A394 (sub_18024A394.c)
 *     sub_18024A854 @ 0x18024A854 (sub_18024A854.c)
 *     sub_18024AA24 @ 0x18024AA24 (sub_18024AA24.c)
 *     sub_18024D804 @ 0x18024D804 (sub_18024D804.c)
 *     sub_18024D84C @ 0x18024D84C (sub_18024D84C.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 *     sub_18024DBE4 @ 0x18024DBE4 (sub_18024DBE4.c)
 */

void __fastcall sub_18024E084(RTL_SRWLOCK *a1)
{
  unsigned __int64 v2; // rbx
  __int64 *v3; // rdi
  unsigned __int64 v4; // r14
  HANDLE FirstFile; // rax
  int v6; // ebx
  __int64 v7; // rdx
  bool v8; // sf
  unsigned __int64 v9; // rsi
  __int64 *v10; // rsi
  const FILETIME *v11; // [rsp+30h] [rbp-D0h] BYREF
  const FILETIME *v12; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v14; // [rsp+48h] [rbp-B8h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h]
  __int64 v17; // [rsp+60h] [rbp-A0h]
  HANDLE hFindFile; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v19; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2E0h] [rbp+1E0h] BYREF

  sub_18024DBE4(a1 + 20, (unsigned __int64 *)&v14);
  if ( v14 )
  {
    ppszPath = 0LL;
    v16 = 0LL;
    v2 = 0LL;
    v21 = 0LL;
    v3 = 0LL;
    v22 = 0LL;
    v17 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    sub_1800C57DC((__int64)&ppszPath);
    v16 = -1LL;
    v17 = -1LL;
    v4 = 1000LL;
    if ( SHGetKnownFolderPath(&stru_1806A97A0, 0x8000u, 0LL, &ppszPath) >= 0
      && PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.dll") >= 0 )
    {
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      if ( sub_18024D84C((__int64)FirstFile, &hFindFile) >= 0 )
      {
        do
        {
          v12 = 0LL;
          PathRemoveExtensionW(FindFileData.cFileName);
          sub_180008184((__int64 *)&v12);
          v6 = sub_18024A854(&v12, (__int64)FindFileData.cFileName, &FindFileData.ftLastWriteTime);
          if ( v6 >= 0 )
          {
            v11 = v12;
            sub_180007414(&v11);
            sub_18024A394(&v19, v7, &v11, (unsigned __int64 *)&v13);
            v6 = sub_18024AA24(&v19, &v11, (unsigned __int64)v13);
            sub_180008184((__int64 *)&v11);
          }
          sub_180008184((__int64 *)&v12);
        }
        while ( v6 >= 0 && FindNextFileW(hFindFile, &FindFileData) );
        FindClose(hFindFile);
        v3 = v19;
        v8 = v6 < 0;
        v2 = v20;
        if ( !v8 )
        {
          v9 = 1000LL;
          if ( v20 > 0x3E8 )
          {
            do
            {
              if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, *(PCWSTR *)(v3[v9] + 16)) >= 0
                && (int)sub_18024DB1C(pszPathOut, 260LL, (__int64)L".dll") >= 0 )
              {
                DeleteFileW(pszPathOut);
              }
              ++v9;
            }
            while ( v9 < v2 );
          }
        }
      }
    }
    sub_180133920(&v14);
    sub_1800D466C(a1 + 21, &v13);
    while ( v4 < v2 )
      sub_18024D804(&a1[22].Ptr, *(const WCHAR **)(v3[v4++] + 16));
    sub_180133920(&v13);
    if ( v3 )
    {
      if ( v2 )
      {
        v10 = v3;
        do
        {
          sub_180008184(v10++);
          --v2;
        }
        while ( v2 );
      }
      CoTaskMemFree(v3);
    }
    sub_1800C57DC((__int64)&ppszPath);
  }
  sub_180133920(&v14);
}
