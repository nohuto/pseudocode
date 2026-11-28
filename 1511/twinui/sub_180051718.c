/*
 * XREFs of sub_180051718 @ 0x180051718
 * Callers:
 *     sub_18004DF60 @ 0x18004DF60 (sub_18004DF60.c)
 *     sub_1803629D8 @ 0x1803629D8 (sub_1803629D8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180051718(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        int a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rax
  int v10; // r9d
  const wchar_t *v11; // r10
  const wchar_t *v12; // rax
  __int64 v13; // rax
  int v14; // r8d
  const wchar_t *v15; // rax
  bool v16; // zf
  const wchar_t *v18; // [rsp+20h] [rbp-60h] BYREF
  int v19; // [rsp+28h] [rbp-58h]
  int v20; // [rsp+2Ch] [rbp-54h]
  int *v21; // [rsp+30h] [rbp-50h]
  __int64 v22; // [rsp+38h] [rbp-48h]
  char *v23; // [rsp+40h] [rbp-40h]
  __int64 v24; // [rsp+48h] [rbp-38h]
  const wchar_t *v25; // [rsp+50h] [rbp-30h]
  int v26; // [rsp+58h] [rbp-28h]
  int v27; // [rsp+5Ch] [rbp-24h]
  const wchar_t *v28; // [rsp+60h] [rbp-20h]
  int v29; // [rsp+68h] [rbp-18h]
  int v30; // [rsp+6Ch] [rbp-14h]
  int v31; // [rsp+A8h] [rbp+28h] BYREF

  v31 = a4;
  v7 = -1LL;
  v8 = 10;
  if ( a3 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a3[v9] );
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
  if ( a3 )
    v12 = a3;
  v22 = 4LL;
  v18 = v12;
  v21 = &v31;
  v23 = &a5;
  v24 = 4LL;
  if ( a6 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a6[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  v26 = v14;
  v15 = L"NULL";
  v27 = 0;
  if ( a6 )
    v15 = a6;
  v25 = v15;
  v16 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v7;
    while ( a7[v7] );
    v8 = 2 * v7 + 2;
    v16 = a7 == 0LL;
  }
  if ( !v16 )
    v11 = a7;
  v29 = v8;
  v28 = v11;
  v30 = 0;
  return EventWrite(RegHandle, &stru_18060DFA0, 5u, (PEVENT_DATA_DESCRIPTOR)&v18);
}
