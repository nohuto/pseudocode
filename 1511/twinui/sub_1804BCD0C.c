/*
 * XREFs of sub_1804BCD0C @ 0x1804BCD0C
 * Callers:
 *     sub_1804BC740 @ 0x1804BC740 (sub_1804BC740.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804BCFDC @ 0x1804BCFDC (sub_1804BCFDC.c)
 */

__int64 __fastcall sub_1804BCD0C(__int128 *a1, __int64 a2, int a3, int a4, _OWORD *a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int128 v11; // xmm0
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r9
  const WCHAR *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // ebx
  const WCHAR *v18; // r8
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  const WCHAR *v22; // r8
  __int64 v24; // [rsp+20h] [rbp-18h]
  __int64 v25; // [rsp+20h] [rbp-18h]
  __int64 v26; // [rsp+20h] [rbp-18h]

  memset(a5, 0, 0x48uLL);
  *((_DWORD *)a5 + 4) = *(_DWORD *)(a2 + 8);
  *((_WORD *)a5 + 28) = *(_WORD *)(a2 + 40);
  v11 = *a1;
  *((_DWORD *)a5 + 15) = a3;
  v12 = -1LL;
  *((_DWORD *)a5 + 16) = a4;
  v13 = -1LL;
  *a5 = v11;
  v14 = *(const WCHAR **)(a2 + 48);
  do
    ++v13;
  while ( v14[v13] );
  v17 = sub_1800B2050(v10, v9, v14, v13, v24, (_QWORD *)a5 + 4);
  if ( v17 < 0 )
    goto LABEL_11;
  v18 = *(const WCHAR **)(a2 + 64);
  v19 = -1LL;
  do
    ++v19;
  while ( v18[v19] );
  v17 = sub_1800B2050(v16, v15, v18, v19, v25, (_QWORD *)a5 + 5);
  if ( v17 < 0 )
    goto LABEL_11;
  v22 = *(const WCHAR **)(a2 + 16);
  if ( v22 )
  {
    do
      ++v12;
    while ( v22[v12] );
    v17 = sub_1800B2050(v21, v20, v22, v12, v26, (_QWORD *)a5 + 6);
  }
  if ( v17 < 0 )
LABEL_11:
    sub_1804BCFDC(a5);
  return (unsigned int)v17;
}
