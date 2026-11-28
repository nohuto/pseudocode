/*
 * XREFs of sub_1804BC9F4 @ 0x1804BC9F4
 * Callers:
 *     sub_1804D61E4 @ 0x1804D61E4 (sub_1804D61E4.c)
 *     sub_1804D93B0 @ 0x1804D93B0 (sub_1804D93B0.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804BCFDC @ 0x1804BCFDC (sub_1804BCFDC.c)
 */

__int64 __fastcall sub_1804BC9F4(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r9
  const WCHAR *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  const WCHAR *v16; // r8
  unsigned __int64 v17; // r9
  const WCHAR *v18; // r8
  __int64 v20; // [rsp+20h] [rbp-18h]
  __int64 v21; // [rsp+20h] [rbp-18h]
  __int64 v22; // [rsp+20h] [rbp-18h]

  memset(a2, 0, 0x48uLL);
  v6 = -1LL;
  *((_DWORD *)a2 + 4) = *(_DWORD *)(a1 + 16);
  v7 = -1LL;
  *((_WORD *)a2 + 28) = *(_WORD *)(a1 + 56);
  *a2 = *(_OWORD *)a1;
  *((_DWORD *)a2 + 15) = *(_DWORD *)(a1 + 60);
  *((_DWORD *)a2 + 16) = *(_DWORD *)(a1 + 64);
  *((_DWORD *)a2 + 17) = *(_DWORD *)(a1 + 68);
  v8 = *(const WCHAR **)(a1 + 32);
  do
    ++v7;
  while ( v8[v7] );
  v11 = sub_1800B2050(v5, v4, v8, v7, v20, (_QWORD *)a2 + 4);
  if ( v11 < 0 )
    goto LABEL_16;
  v12 = *(const WCHAR **)(a1 + 40);
  v13 = -1LL;
  do
    ++v13;
  while ( v12[v13] );
  v11 = sub_1800B2050(v10, v9, v12, v13, v21, (_QWORD *)a2 + 5);
  if ( v11 < 0 )
    goto LABEL_16;
  v16 = *(const WCHAR **)(a1 + 48);
  if ( v16 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v11 = sub_1800B2050(v15, v14, v16, v17, v22, (_QWORD *)a2 + 6);
  }
  if ( v11 < 0 )
    goto LABEL_16;
  v18 = *(const WCHAR **)(a1 + 24);
  if ( v18 )
  {
    do
      ++v6;
    while ( v18[v6] );
    v11 = sub_1800B2050(v15, v14, v18, v6, v22, (_QWORD *)a2 + 3);
  }
  if ( v11 < 0 )
LABEL_16:
    sub_1804BCFDC(a2);
  return (unsigned int)v11;
}
