/*
 * XREFs of Template_zzt @ 0x1802F4D54
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800A53C0 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zzt(__int64 a1, __int64 a2, const wchar_t *a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rcx
  int v6; // r10d
  __int64 v7; // rax
  int v8; // edx
  const wchar_t *v9; // r11
  const wchar_t *v10; // rax
  bool v11; // zf
  const wchar_t *v13; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+28h] [rbp-40h]
  int v15; // [rsp+2Ch] [rbp-3Ch]
  const wchar_t *v16; // [rsp+30h] [rbp-38h]
  int v17; // [rsp+38h] [rbp-30h]
  int v18; // [rsp+3Ch] [rbp-2Ch]
  char *v19; // [rsp+40h] [rbp-28h]
  __int64 v20; // [rsp+48h] [rbp-20h]

  v5 = -1LL;
  v6 = 10;
  if ( a3 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a3[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v14 = v8;
  v9 = L"NULL";
  v15 = 0;
  v10 = L"NULL";
  if ( a3 )
    v10 = a3;
  v13 = v10;
  v11 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
    v11 = a4 == 0LL;
  }
  if ( !v11 )
    v9 = a4;
  v19 = &a5;
  v16 = v9;
  v17 = v6;
  v18 = 0;
  v20 = 4LL;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &AppDefaults_UserChoiceHashMismatch,
           3u,
           (PEVENT_DATA_DESCRIPTOR)&v13);
}
