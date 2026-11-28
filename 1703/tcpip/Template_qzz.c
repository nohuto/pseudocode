/*
 * XREFs of Template_qzz @ 0x1C0159C58
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C020BC90 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qzz(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, const wchar_t *a6)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v8; // r9d
  __int64 v9; // rdx
  int v10; // r8d
  const wchar_t *v11; // rcx
  bool v12; // zf
  _QWORD UserData[3]; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+48h] [rbp-28h]
  int v16; // [rsp+4Ch] [rbp-24h]
  const wchar_t *v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+5Ch] [rbp-14h]
  int v20; // [rsp+98h] [rbp+28h] BYREF

  v20 = a4;
  v6 = a5;
  UserData[0] = &v20;
  v7 = -1LL;
  UserData[1] = 4LL;
  v8 = 10;
  if ( a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a5[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v15 = v10;
  v16 = 0;
  if ( !a5 )
    v6 = L"NULL";
  UserData[2] = v6;
  v11 = a6;
  v12 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v8 = 2 * v7 + 2;
    v12 = a6 == 0LL;
  }
  if ( v12 )
    v11 = L"NULL";
  v18 = v8;
  v17 = v11;
  v19 = 0;
  return EtwWrite(Microsoft_Windows_EQoSHandle, &ProcessingPolicyFieldError, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
