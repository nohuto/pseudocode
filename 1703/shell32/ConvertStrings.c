/*
 * XREFs of ConvertStrings @ 0x1801A051C
 * Callers:
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x1801BC1E4 (-Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z.c)
 *     SHGetNewLinkInfoA @ 0x1801FB8E0 (SHGetNewLinkInfoA.c)
 *     FindExecutableA @ 0x18022A4C0 (FindExecutableA.c)
 *     SHBrowseForFolderA @ 0x180248A90 (SHBrowseForFolderA.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

_QWORD *__fastcall ConvertStrings(unsigned int a1)
{
  unsigned int v1; // ebx
  unsigned __int64 v2; // rdx
  unsigned int v3; // r8d
  signed int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // edi
  LPCCH *v7; // rsi
  unsigned int v8; // r15d
  int v9; // eax
  _QWORD *v10; // rdi
  __int64 v11; // rsi
  const CHAR **v12; // r14
  const CHAR *v13; // r8
  int v14; // eax
  _BYTE v16[32]; // [rsp+0h] [rbp-68h] BYREF
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-48h]
  int cchWideChar; // [rsp+28h] [rbp-40h]

  v1 = -1;
  v2 = 8LL * (a1 - 1);
  v3 = a1;
  if ( v2 > 0xFFFFFFFF )
  {
    LODWORD(v2) = -1;
    v4 = -2147024362;
  }
  else
  {
    v4 = 0;
  }
  if ( v4 < 0 )
    goto LABEL_24;
  v5 = v2 + 8;
  if ( (int)v2 + 8 >= (unsigned int)v2 )
    v1 = v2 + 8;
  v4 = v5 < (unsigned int)v2 ? 0x80070216 : 0;
  if ( v5 < (unsigned int)v2 )
    goto LABEL_24;
  v6 = 0;
  v7 = (LPCCH *)&v16[112];
  v8 = v1;
  do
  {
    if ( *++v7 )
    {
      v9 = MultiByteToWideChar(0, 0, *v7, -1, 0LL, 0);
      if ( !v9 )
        goto LABEL_23;
      v3 = a1;
      v1 += 2 * v9;
    }
    ++v6;
  }
  while ( v6 < v3 );
  v10 = LocalAlloc(0, v1);
  if ( !v10 )
  {
    v4 = -2147024882;
    goto LABEL_24;
  }
  v11 = 0LL;
  v12 = (const CHAR **)&v16[112];
  while ( 1 )
  {
    v13 = *++v12;
    if ( *v12 )
      break;
    v10[v11] = 0LL;
LABEL_20:
    v11 = (unsigned int)(v11 + 1);
    if ( (unsigned int)v11 >= a1 )
      return v10;
  }
  cchWideChar = (v1 - v8) >> 1;
  lpWideCharStr = (LPWSTR)((char *)v10 + v8);
  v10[v11] = lpWideCharStr;
  v14 = MultiByteToWideChar(0, 0, v13, -1, lpWideCharStr, cchWideChar);
  if ( v14 )
  {
    v8 += 2 * v14;
    goto LABEL_20;
  }
  LocalFree(v10);
LABEL_23:
  v4 = -2147467259;
LABEL_24:
  SetLastError(v4);
  return 0LL;
}
