/*
 * XREFs of sub_180247934 @ 0x180247934
 * Callers:
 *     sub_18023BDB4 @ 0x18023BDB4 (sub_18023BDB4.c)
 *     sub_18023C324 @ 0x18023C324 (sub_18023C324.c)
 *     sub_18023C704 @ 0x18023C704 (sub_18023C704.c)
 *     sub_18023CDD8 @ 0x18023CDD8 (sub_18023CDD8.c)
 *     sub_18023D108 @ 0x18023D108 (sub_18023D108.c)
 *     sub_18023D54C @ 0x18023D54C (sub_18023D54C.c)
 *     sub_18023DC14 @ 0x18023DC14 (sub_18023DC14.c)
 *     sub_18024D49C @ 0x18024D49C (sub_18024D49C.c)
 *     sub_180259100 @ 0x180259100 (sub_180259100.c)
 *     sub_1802593F8 @ 0x1802593F8 (sub_1802593F8.c)
 *     sub_1805B4F70 @ 0x1805B4F70 (sub_1805B4F70.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180247934(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rcx
  int v7; // r10d
  __int64 v8; // rax
  int v9; // edx
  const wchar_t *v10; // r11
  const wchar_t *v11; // rax
  bool v12; // zf
  const wchar_t *v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+2Ch] [rbp-3Ch]
  const wchar_t *v17; // [rsp+30h] [rbp-38h]
  int v18; // [rsp+38h] [rbp-30h]
  int v19; // [rsp+3Ch] [rbp-2Ch]
  char *v20; // [rsp+40h] [rbp-28h]
  __int64 v21; // [rsp+48h] [rbp-20h]

  v5 = -1LL;
  v7 = 10;
  if ( a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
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
  if ( a3 )
    v11 = a3;
  v14 = v11;
  v12 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v7 = 2 * v5 + 2;
    v12 = a4 == 0LL;
  }
  if ( !v12 )
    v10 = a4;
  v20 = &a5;
  v17 = v10;
  v18 = v7;
  v19 = 0;
  v21 = 4LL;
  return EventWrite(RegHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)&v14);
}
