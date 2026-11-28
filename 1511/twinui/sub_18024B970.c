/*
 * XREFs of sub_18024B970 @ 0x18024B970
 * Callers:
 *     sub_18024D2B4 @ 0x18024D2B4 (sub_18024D2B4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18024C754 @ 0x18024C754 (sub_18024C754.c)
 *     sub_18024C85C @ 0x18024C85C (sub_18024C85C.c)
 *     sub_18024D804 @ 0x18024D804 (sub_18024D804.c)
 *     sub_18024D84C @ 0x18024D84C (sub_18024D84C.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 */

void __fastcall sub_18024B970(RTL_SRWLOCK *a1, const WCHAR *a2)
{
  __int64 v4; // rbx
  _QWORD *Ptr; // rcx
  __int64 v6; // r8
  const WCHAR *v7; // rsi
  _QWORD *v8; // r8
  HANDLE FirstFile; // rax
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  LPCWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+58h] [rbp-A8h]
  HANDLE hFindFile; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  LPCWSTR pszStr2[3]; // [rsp+80h] [rbp-80h] BYREF
  PCWSTR pszMore[3]; // [rsp+98h] [rbp-68h] BYREF
  RTL_SRWLOCK *v22[2]; // [rsp+B0h] [rbp-50h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPathOut[264]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR v25[264]; // [rsp+520h] [rbp+420h] BYREF
  WCHAR FileName[264]; // [rsp+730h] [rbp+630h] BYREF

  v4 = 0LL;
  if ( a1[7].Ptr )
  {
    while ( 1 )
    {
      Ptr = a1[6].Ptr;
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)(Ptr[v4] + 2 * v6) );
      if ( !StrCmpNIW((PCWSTR)Ptr[v4], a2, v6) )
        break;
      if ( (PVOID)++v4 >= a1[7].Ptr )
        return;
    }
    lpExistingFileName = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    sub_1800C57DC((__int64)&lpExistingFileName);
    v18 = -1LL;
    v19 = -1LL;
    if ( (int)sub_18024C754(a2) >= 0 )
    {
      pszPath = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      sub_1800C57DC((__int64)&pszPath);
      v14 = -1LL;
      v15 = -1LL;
      if ( (int)sub_18024C85C(&pszPath) >= 0 )
      {
        v7 = pszPath;
        if ( (PathIsDirectoryW(pszPath) || CreateDirectoryW(v7, 0LL))
          && PathCchCombine(pszPathOut, 0x104uLL, v7, *((PCWSTR *)a1[6].Ptr + v4)) >= 0
          && (int)sub_18024DB1C(pszPathOut, 260LL, L".dll") >= 0
          && CopyFileW(lpExistingFileName, pszPathOut, 0) )
        {
          ppszPath = 0LL;
          v11 = 0LL;
          v12 = 0LL;
          sub_1800C57DC((__int64)&ppszPath);
          v11 = -1LL;
          v12 = -1LL;
          if ( SHGetKnownFolderPath(&stru_1806A97A0, 0x8000u, 0LL, &ppszPath) >= 0 )
          {
            v8 = a1[6].Ptr;
            memset(pszMore, 0, sizeof(pszMore));
            if ( (int)sub_1800C5F00((wchar_t **)pszMore, L"%s*.dll", v8[v4]) >= 0
              && PathCchCombine(FileName, 0x104uLL, ppszPath, pszMore[0]) >= 0 )
            {
              FirstFile = FindFirstFileExW(FileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
              if ( (int)sub_18024D84C(FirstFile, &hFindFile) >= 0 )
              {
                memset(pszStr2, 0, sizeof(pszStr2));
                if ( (int)sub_1800C5F00((wchar_t **)pszStr2, L"%s.dll", a2) >= 0 )
                {
                  do
                  {
                    if ( StrCmpICW(FindFileData.cFileName, pszStr2[0]) )
                    {
                      if ( PathCchCombine(v25, 0x104uLL, ppszPath, FindFileData.cFileName) >= 0 )
                      {
                        DeleteFileW(v25);
                        PathRemoveExtensionW(FindFileData.cFileName);
                        sub_1800D466C(a1 + 21, v22);
                        sub_18024D804(&a1[22], FindFileData.cFileName);
                        sub_180133920(v22);
                      }
                    }
                  }
                  while ( FindNextFileW(hFindFile, &FindFileData) );
                }
                FindClose(hFindFile);
                sub_1800C57DC((__int64)pszStr2);
              }
            }
            sub_1800C57DC((__int64)pszMore);
          }
          sub_1800C57DC((__int64)&ppszPath);
        }
      }
      sub_1800C57DC((__int64)&pszPath);
    }
    sub_1800C57DC((__int64)&lpExistingFileName);
  }
}
