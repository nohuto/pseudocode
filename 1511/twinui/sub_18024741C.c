/*
 * XREFs of sub_18024741C @ 0x18024741C
 * Callers:
 *     sub_18023C704 @ 0x18023C704 (sub_18023C704.c)
 *     sub_18023DE78 @ 0x18023DE78 (sub_18023DE78.c)
 *     sub_18023DF6C @ 0x18023DF6C (sub_18023DF6C.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18024741C(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, const wchar_t *a4, const wchar_t *a5)
{
  __int64 v5; // rcx
  int v7; // r8d
  __int64 v8; // rax
  int v9; // edx
  const wchar_t *v10; // r10
  const wchar_t *v11; // rax
  bool v12; // zf
  _QWORD v14[3]; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+3Ch] [rbp-24h]
  const wchar_t *v17; // [rsp+40h] [rbp-20h]
  int v18; // [rsp+48h] [rbp-18h]
  int v19; // [rsp+4Ch] [rbp-14h]
  int v20; // [rsp+80h] [rbp+20h] BYREF

  v20 = a3;
  v14[1] = 4LL;
  v5 = -1LL;
  v14[0] = &v20;
  v7 = 10;
  if ( a4 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v15 = v9;
  v10 = L"NULL";
  v16 = 0;
  v11 = L"NULL";
  if ( a4 )
    v11 = a4;
  v14[2] = v11;
  v12 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v5;
    while ( a5[v5] );
    v7 = 2 * v5 + 2;
    v12 = a5 == 0LL;
  }
  if ( !v12 )
    v10 = a5;
  v18 = v7;
  v17 = v10;
  v19 = 0;
  return EventWrite(RegHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)v14);
}
