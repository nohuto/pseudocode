/*
 * XREFs of sub_1801369A0 @ 0x1801369A0
 * Callers:
 *     sub_1800B74E0 @ 0x1800B74E0 (sub_1800B74E0.c)
 *     sub_180226EB0 @ 0x180226EB0 (sub_180226EB0.c)
 *     sub_180258AD0 @ 0x180258AD0 (sub_180258AD0.c)
 *     sub_1802595A8 @ 0x1802595A8 (sub_1802595A8.c)
 *     sub_180259738 @ 0x180259738 (sub_180259738.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801369A0(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const wchar_t *a5)
{
  __int64 v5; // rcx
  int v8; // edx
  __int64 v9; // rax
  int v10; // r9d
  const wchar_t *v11; // r11
  const wchar_t *v12; // rax
  __int64 v13; // rax
  int v14; // r8d
  const wchar_t *v15; // rax
  bool v16; // zf
  const wchar_t *v18; // [rsp+20h] [rbp-48h] BYREF
  int v19; // [rsp+28h] [rbp-40h]
  int v20; // [rsp+2Ch] [rbp-3Ch]
  const wchar_t *v21; // [rsp+30h] [rbp-38h]
  int v22; // [rsp+38h] [rbp-30h]
  int v23; // [rsp+3Ch] [rbp-2Ch]
  const wchar_t *v24; // [rsp+40h] [rbp-28h]
  int v25; // [rsp+48h] [rbp-20h]
  int v26; // [rsp+4Ch] [rbp-1Ch]

  v5 = -1LL;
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
  v20 = 0;
  v12 = L"NULL";
  if ( a3 )
    v12 = a3;
  v18 = v12;
  if ( a4 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a4[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  v22 = v14;
  v15 = L"NULL";
  v23 = 0;
  if ( a4 )
    v15 = a4;
  v21 = v15;
  v16 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v5;
    while ( a5[v5] );
    v8 = 2 * v5 + 2;
    v16 = a5 == 0LL;
  }
  if ( !v16 )
    v11 = a5;
  v25 = v8;
  v24 = v11;
  v26 = 0;
  return EventWrite(RegHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)&v18);
}
