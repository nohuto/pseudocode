/*
 * XREFs of AddSQMDataPoint @ 0x1400641BC
 * Callers:
 *     NoNeedToNotify @ 0x1400298F0 (NoNeedToNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ExtractVersionInfo @ 0x1400642B0 (ExtractVersionInfo.c)
 */

__int64 __fastcall AddSQMDataPoint(LPCWSTR lpwstrFilename, int a2)
{
  wchar_t *v4; // rax
  __int64 v6; // [rsp+28h] [rbp-E0h] BYREF
  LPCWSTR v7; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v8; // [rsp+38h] [rbp-D0h]
  wchar_t *v9; // [rsp+40h] [rbp-C8h]
  int v10; // [rsp+48h] [rbp-C0h]
  int v11; // [rsp+50h] [rbp-B8h]
  wchar_t pszDest[264]; // [rsp+58h] [rbp-B0h] BYREF

  LODWORD(v6) = 0;
  memset_0(&v7, 0, 0x28uLL);
  memset_0(pszDest, 0, 0x208uLL);
  ExtractVersionInfo(lpwstrFilename, pszDest);
  if ( !lpwstrFilename || !*lpwstrFilename )
    lpwstrFilename = (LPCWSTR)L"(null)";
  v4 = pszDest;
  v7 = lpwstrFilename;
  if ( !pszDest[0] )
    v4 = L"(null)";
  LODWORD(v6) = 2;
  LODWORD(v8) = 2;
  v9 = v4;
  v11 = a2;
  v10 = 1;
  return WinSqmAddToStream(0LL, 12509LL, 3LL, &v6);
}
