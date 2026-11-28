/*
 * XREFs of AddSQMDataPoint @ 0x14005214C
 * Callers:
 *     NoNeedToNotify @ 0x140028310 (NoNeedToNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     ExtractVersionInfo @ 0x140052244 (ExtractVersionInfo.c)
 */

__int64 __fastcall AddSQMDataPoint(LPCWSTR lpwstrFilename, int a2)
{
  wchar_t *p_pszDest; // rax
  __int64 v6; // [rsp+28h] [rbp-E0h] BYREF
  LPCWSTR v7; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v8; // [rsp+38h] [rbp-D0h]
  wchar_t *v9; // [rsp+40h] [rbp-C8h]
  int v10; // [rsp+48h] [rbp-C0h]
  int v11; // [rsp+50h] [rbp-B8h]
  wchar_t pszDest; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v13[526]; // [rsp+5Ah] [rbp-AEh] BYREF

  LODWORD(v6) = 0;
  memset_0(&v7, 0, 0x28uLL);
  pszDest = 0;
  memset_0(v13, 0, 0x206uLL);
  ExtractVersionInfo(lpwstrFilename, &pszDest);
  if ( !lpwstrFilename || !*lpwstrFilename )
    lpwstrFilename = (LPCWSTR)L"(null)";
  p_pszDest = &pszDest;
  v7 = lpwstrFilename;
  if ( !pszDest )
    p_pszDest = L"(null)";
  LODWORD(v6) = 2;
  LODWORD(v8) = 2;
  v9 = p_pszDest;
  v11 = a2;
  v10 = 1;
  return WinSqmAddToStream(0LL, 12509LL, 3LL, &v6);
}
