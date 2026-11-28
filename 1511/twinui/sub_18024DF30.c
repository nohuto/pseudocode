/*
 * XREFs of sub_18024DF30 @ 0x18024DF30
 * Callers:
 *     sub_18024D9B0 @ 0x18024D9B0 (sub_18024D9B0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18024B528 @ 0x18024B528 (sub_18024B528.c)
 */

__int64 __fastcall sub_18024DF30(_QWORD *a1, const WCHAR *a2, const WCHAR *a3, char a4)
{
  int v6; // ebx
  HANDLE FirstFile; // rbp
  __int64 v8; // rcx
  char v9; // si
  WCHAR *cFileName; // rdi
  _QWORD *v11; // rcx
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-4A8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+280h] [rbp-258h] BYREF

  v6 = PathCchCombine(pszPathOut, 0x104uLL, a2, a3);
  if ( v6 >= 0 )
  {
    FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
    if ( FirstFile != (HANDLE)-1LL )
    {
      while ( 1 )
      {
        PathRemoveExtensionW(FindFileData.cFileName);
        v8 = -1LL;
        do
          ++v8;
        while ( FindFileData.cFileName[v8] );
        if ( v8 && FindFileData.cFileName[0] == 33 )
        {
          v9 = 1;
          cFileName = &FindFileData.cFileName[1];
        }
        else
        {
          v9 = 0;
          cFileName = FindFileData.cFileName;
        }
        v6 = sub_18024B528(a1 + 22, cFileName);
        if ( v6 < 0 )
        {
LABEL_17:
          FindClose(FirstFile);
          return (unsigned int)v6;
        }
        if ( a4 )
        {
          v11 = a1 + 26;
        }
        else
        {
          if ( !v9 )
            goto LABEL_15;
          v11 = a1 + 30;
        }
        v6 = sub_18024B528(v11, cFileName);
LABEL_15:
        if ( v6 < 0 || !FindNextFileW(FirstFile, &FindFileData) )
          goto LABEL_17;
      }
    }
  }
  return (unsigned int)v6;
}
