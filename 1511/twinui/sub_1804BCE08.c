/*
 * XREFs of sub_1804BCE08 @ 0x1804BCE08
 * Callers:
 *     sub_1804B9DA0 @ 0x1804B9DA0 (sub_1804B9DA0.c)
 *     sub_1804D94E8 @ 0x1804D94E8 (sub_1804D94E8.c)
 *     sub_1804DDAC4 @ 0x1804DDAC4 (sub_1804DDAC4.c)
 *     sub_1804DDD90 @ 0x1804DDD90 (sub_1804DDD90.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804BCB1C @ 0x1804BCB1C (sub_1804BCB1C.c)
 *     sub_1804BD068 @ 0x1804BD068 (sub_1804BD068.c)
 */

__int64 __fastcall sub_1804BCE08(
        const WCHAR *a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        __int16 a6,
        const WCHAR **a7,
        _QWORD *a8)
{
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edi
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v26; // [rsp+20h] [rbp-28h]
  __int64 v27; // [rsp+20h] [rbp-28h]
  __int64 v28; // [rsp+20h] [rbp-28h]
  __int64 v29; // [rsp+20h] [rbp-28h]

  memset(a8, 0, 0x48uLL);
  *((_DWORD *)a8 + 2) = a2;
  v14 = 0;
  if ( a2 == 1 )
  {
    v15 = -1LL;
    v16 = -1LL;
    do
      ++v16;
    while ( a3[v16] );
    v14 = sub_1800B2050(v13, v12, a3, v16, v26, a8 + 2);
    if ( v14 < 0 )
      goto LABEL_17;
    v19 = -1LL;
    do
      ++v19;
    while ( a5[v19] );
    v14 = sub_1800B2050(v18, v17, a5, v19, v27, a8 + 4);
    if ( v14 < 0 )
      goto LABEL_17;
    v22 = -1LL;
    do
      ++v22;
    while ( a4[v22] );
    v14 = sub_1800B2050(v21, v20, a4, v22, v28, a8 + 3);
    if ( v14 < 0 )
      goto LABEL_17;
    if ( a1 )
    {
      do
        ++v15;
      while ( a1[v15] );
      v14 = sub_1800B2050(v24, v23, a1, v15, v29, a8);
    }
  }
  else
  {
    *((_WORD *)a8 + 20) = a6;
  }
  if ( v14 < 0 || (v14 = sub_1804BCB1C(a7, a8 + 6), v14 < 0) )
LABEL_17:
    sub_1804BD068(a8);
  return (unsigned int)v14;
}
