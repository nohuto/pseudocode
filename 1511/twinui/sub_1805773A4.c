/*
 * XREFs of sub_1805773A4 @ 0x1805773A4
 * Callers:
 *     sub_1805789F0 @ 0x1805789F0 (sub_1805789F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18024AA24 @ 0x18024AA24 (sub_18024AA24.c)
 *     sub_18054E164 @ 0x18054E164 (sub_18054E164.c)
 *     sub_18057714C @ 0x18057714C (sub_18057714C.c)
 *     sub_180577214 @ 0x180577214 (sub_180577214.c)
 */

__int64 sub_1805773A4()
{
  int v0; // edi
  unsigned __int64 v1; // rbx
  __int64 *v2; // rsi
  HANDLE FirstFile; // r14
  __int64 v4; // rdx
  unsigned __int64 v5; // r14
  bool v6; // cf
  const WCHAR *v7; // r15
  __int64 v8; // rcx
  __int64 *v9; // r14
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  __int64 *v16; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp-A0h]
  __int64 v18; // [rsp+70h] [rbp-98h]
  __int64 v19; // [rsp+78h] [rbp-90h]
  unsigned __int64 v20; // [rsp+80h] [rbp-88h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2D8h] [rbp+1D0h] BYREF

  ppszPath = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  sub_1800C57DC((__int64)&ppszPath);
  v14 = -1LL;
  v15 = -1LL;
  v0 = SHGetKnownFolderPath(&stru_1806A9930, 0x8000u, 0LL, &ppszPath);
  if ( v0 >= 0 )
  {
    v0 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.lnk");
    if ( v0 >= 0 )
    {
      v1 = 0LL;
      v18 = 0LL;
      v2 = 0LL;
      v19 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      if ( FirstFile != (HANDLE)-1LL )
      {
        do
        {
          v12 = 0LL;
          PathRemoveExtensionW(FindFileData.cFileName);
          sub_180008184(&v12);
          v0 = sub_180577214(&v12, (__int64)FindFileData.cFileName, (__int64 *)&FindFileData.ftCreationTime);
          if ( v0 >= 0 )
          {
            v11 = v12;
            sub_180007414(&v11);
            sub_18057714C((__int64 *)&v16, v4, (__int64)&v11, &v20);
            v0 = sub_18024AA24(&v16, &v11, v20);
            sub_180008184(&v11);
          }
          sub_180008184(&v12);
        }
        while ( v0 >= 0 && FindNextFileW(FirstFile, &FindFileData) );
        FindClose(FirstFile);
        v1 = v17;
        v2 = v16;
      }
      if ( v0 >= 0 )
      {
        v5 = 950LL;
        v6 = v1 < 0x3B6;
        if ( v1 > 0x3B6 )
        {
          do
          {
            v7 = *(const WCHAR **)(v2[v5] + 24);
            if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, v7) >= 0 )
            {
              sub_18054E164(v8, (__int64)v7);
              if ( PathCchAddExtension(pszPathOut, 0x104uLL, L".lnk") >= 0 )
                DeleteFileW(pszPathOut);
            }
            ++v5;
          }
          while ( v5 < v1 );
          v6 = v1 < 0x3B6;
        }
        if ( !v6 )
          LODWORD(v1) = 950;
        _InterlockedExchange(dword_18076284C, v1);
        v1 = v17;
        v2 = v16;
      }
      if ( v2 )
      {
        if ( v1 )
        {
          v9 = v2;
          do
          {
            sub_180008184(v9++);
            --v1;
          }
          while ( v1 );
        }
        CoTaskMemFree(v2);
      }
    }
  }
  sub_1800C57DC((__int64)&ppszPath);
  return (unsigned int)v0;
}
