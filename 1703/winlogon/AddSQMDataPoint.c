/*
 * XREFs of AddSQMDataPoint @ 0x140069CFC
 * Callers:
 *     NoNeedToNotify @ 0x140029870 (NoNeedToNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     ExtractVersionInfo @ 0x140069DE8 (ExtractVersionInfo.c)
 */

__int64 __fastcall AddSQMDataPoint(LPCWSTR lpwstrFilename, int a2)
{
  unsigned __int16 *v4; // rax
  __int64 v6; // [rsp+28h] [rbp-E0h] BYREF
  LPCWSTR v7; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v8; // [rsp+38h] [rbp-D0h]
  unsigned __int16 *v9; // [rsp+40h] [rbp-C8h]
  int v10; // [rsp+48h] [rbp-C0h]
  int v11; // [rsp+50h] [rbp-B8h]
  unsigned __int16 v12[264]; // [rsp+58h] [rbp-B0h] BYREF

  LODWORD(v6) = 0;
  memset_0(&v7, 0, 0x28uLL);
  memset_0(v12, 0, 0x208uLL);
  ExtractVersionInfo(lpwstrFilename, v12);
  if ( !lpwstrFilename || !*lpwstrFilename )
    lpwstrFilename = (LPCWSTR)L"(null)";
  v4 = v12;
  v7 = lpwstrFilename;
  if ( !v12[0] )
    v4 = L"(null)";
  LODWORD(v6) = 2;
  LODWORD(v8) = 2;
  v9 = v4;
  v11 = a2;
  v10 = 1;
  return WinSqmAddToStream(0LL, 12509LL, 3LL, &v6);
}
