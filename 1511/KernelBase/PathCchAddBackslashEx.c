/*
 * XREFs of PathCchAddBackslashEx @ 0x180019270
 * Callers:
 *     PathCchCombineEx @ 0x180018A00 (PathCchCombineEx.c)
 *     PathAddBackslashW @ 0x18003A440 (PathAddBackslashW.c)
 *     PathCchAddBackslash @ 0x18006F2C0 (PathCchAddBackslash.c)
 * Callees:
 *     StringCchCopyExW @ 0x180018920 (StringCchCopyExW.c)
 */

HRESULT __stdcall PathCchAddBackslashEx(PWSTR pszPath, size_t cchPath, PWSTR *ppszEnd, size_t *pcchRemaining)
{
  size_t v6; // rax
  size_t v7; // rdx
  wchar_t *v8; // rcx
  HRESULT result; // eax
  DWORD v10; // [rsp+28h] [rbp-10h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+48h] [rbp+10h] BYREF
  size_t v12; // [rsp+50h] [rbp+18h] BYREF

  if ( ppszEnd )
    *ppszEnd = 0LL;
  if ( pcchRemaining )
    *pcchRemaining = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( pszPath[v6] );
  if ( v6 >= cchPath )
    return -2147024774;
  v7 = cchPath - v6;
  v8 = &pszPath[v6];
  ppszDestEnd = v8;
  v12 = v7;
  if ( !v6 || *(v8 - 1) == 92 )
  {
    result = 1;
  }
  else
  {
    result = StringCchCopyExW(v8, v7, L"\\", &ppszDestEnd, &v12, v10);
    v8 = ppszDestEnd;
    v7 = v12;
  }
  if ( result >= 0 )
  {
    if ( ppszEnd )
      *ppszEnd = v8;
    if ( pcchRemaining )
      *pcchRemaining = v7;
  }
  return result;
}
