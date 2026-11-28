/*
 * XREFs of GetDirOfFile @ 0x1800AD880
 * Callers:
 *     VerFindFileW @ 0x1800ADAB0 (VerFindFileW.c)
 * Callees:
 *     StringCchCopyNW @ 0x180027AA8 (StringCchCopyNW.c)
 *     CreateFileW @ 0x180041940 (CreateFileW.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     MakeFileName @ 0x1800AD9D4 (MakeFileName.c)
 */

size_t __fastcall GetDirOfFile(STRSAFE_LPCWSTR a1, STRSAFE_LPWSTR pszDest, __int64 a3, const wchar_t **a4)
{
  __int64 v4; // rbx
  int v8; // ebp
  const wchar_t *v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rdi
  HANDLE FileW; // rax
  wchar_t v13; // ax
  wchar_t *v14; // rdx
  size_t v15; // rbx
  wchar_t pszDesta[264]; // [rsp+40h] [rbp-258h] BYREF

  v4 = -1LL;
  v8 = 1;
  do
    ++v4;
  while ( a1[v4] );
  while ( 1 )
  {
    v9 = *a4;
    if ( !*a4 )
      break;
    if ( !v8 )
      return 0LL;
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    if ( (unsigned __int64)(v4 + v10) < 0x103 )
    {
      MakeFileName(pszDesta, v9, a1);
      goto LABEL_11;
    }
LABEL_12:
    ++a4;
  }
  if ( !v8 )
    return 0LL;
  v8 = 0;
  StringCchCopyW(pszDesta, 0x105uLL, a1);
LABEL_11:
  v11 = 0LL;
  FileW = CreateFileW(pszDesta, 0x80000000, 1u, 0LL, 3u, 0x8000000u, 0LL);
  if ( FileW == (HANDLE)-1LL )
    goto LABEL_12;
  CloseHandle(FileW);
  v13 = pszDesta[0];
  v14 = pszDesta;
  while ( v13 )
  {
    if ( v13 == 92 )
      v11 = v14 - pszDesta;
    v13 = *++v14;
  }
  v15 = v11 + 1;
  if ( v11 > 3 )
    v15 = v11;
  StringCchCopyNW(pszDest, 0x104uLL, pszDesta, v15);
  return v15;
}
