/*
 * XREFs of Template_qzzz @ 0x1803169B8
 * Callers:
 *     _lambda_df2c65ad88dc8acef89660336b92d893_::operator() @ 0x18030CA10 (_lambda_df2c65ad88dc8acef89660336b92d893_--operator().c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18031FA88 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzzz(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6)
{
  __int64 v6; // rcx
  int v8; // r8d
  __int64 v9; // rax
  int v10; // edx
  const wchar_t *v11; // r10
  const wchar_t *v12; // rax
  __int64 v13; // rax
  int v14; // r9d
  const wchar_t *v15; // rax
  bool v16; // zf
  _QWORD v18[3]; // [rsp+20h] [rbp-50h] BYREF
  int v19; // [rsp+38h] [rbp-38h]
  int v20; // [rsp+3Ch] [rbp-34h]
  const wchar_t *v21; // [rsp+40h] [rbp-30h]
  int v22; // [rsp+48h] [rbp-28h]
  int v23; // [rsp+4Ch] [rbp-24h]
  const wchar_t *v24; // [rsp+50h] [rbp-20h]
  int v25; // [rsp+58h] [rbp-18h]
  int v26; // [rsp+5Ch] [rbp-14h]
  int v27; // [rsp+90h] [rbp+20h] BYREF

  v27 = a3;
  v18[1] = 4LL;
  v6 = -1LL;
  v18[0] = &v27;
  v8 = 10;
  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v19 = v10;
  v11 = L"NULL";
  v12 = L"NULL";
  v20 = 0;
  if ( a4 )
    v12 = a4;
  v18[2] = v12;
  if ( a5 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a5[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  v22 = v14;
  v15 = L"NULL";
  v23 = 0;
  if ( a5 )
    v15 = a5;
  v21 = v15;
  v16 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v6;
    while ( a6[v6] );
    v8 = 2 * v6 + 2;
    v16 = a6 == 0LL;
  }
  if ( !v16 )
    v11 = a6;
  v25 = v8;
  v24 = v11;
  v26 = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)v18);
}
