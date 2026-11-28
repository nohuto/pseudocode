/*
 * XREFs of sub_1804BCB1C @ 0x1804BCB1C
 * Callers:
 *     sub_1804BCE08 @ 0x1804BCE08 (sub_1804BCE08.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1804BD028 @ 0x1804BD028 (sub_1804BD028.c)
 */

__int64 __fastcall sub_1804BCB1C(const WCHAR **a1, _QWORD *a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v5; // r9
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  const WCHAR *v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  __int64 v16; // [rsp+20h] [rbp-18h]
  __int64 v17; // [rsp+20h] [rbp-18h]
  __int64 v18; // [rsp+20h] [rbp-18h]

  v2 = -1LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = -1LL;
  v6 = *a1;
  do
    ++v5;
  while ( v6[v5] );
  v9 = sub_1800B2050((__int64)a1, (__int64)a2, v6, v5, v16, a2);
  if ( v9 < 0 )
    goto LABEL_11;
  v10 = a1[2];
  v11 = -1LL;
  do
    ++v11;
  while ( v10[v11] );
  v9 = sub_1800B2050(v8, v7, v10, v11, v17, a2 + 2);
  if ( v9 < 0 )
    goto LABEL_11;
  v14 = a1[1];
  if ( v14 )
  {
    do
      ++v2;
    while ( v14[v2] );
    v9 = sub_1800B2050(v13, v12, v14, v2, v18, a2 + 1);
  }
  if ( v9 < 0 )
LABEL_11:
    sub_1804BD028(a2);
  return (unsigned int)v9;
}
