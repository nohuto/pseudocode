/*
 * XREFs of sub_180392574 @ 0x180392574
 * Callers:
 *     sub_18038B7EC @ 0x18038B7EC (sub_18038B7EC.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_180392414 @ 0x180392414 (sub_180392414.c)
 */

__int64 __fastcall sub_180392574(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        char a4,
        unsigned int a5,
        _DWORD *a6,
        const WCHAR **a7,
        char a8)
{
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rcx
  int v14; // ebx
  __int64 *v15; // rsi
  unsigned int v16; // ebp
  __int64 v19; // rax
  const WCHAR *v20; // r8
  __int64 v21; // rcx
  unsigned __int64 v22; // r9
  __int64 v24; // [rsp+20h] [rbp-38h]
  __int64 v25; // [rsp+20h] [rbp-38h]

  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 16) = a5;
  v9 = a4 & 0xF ^ (a4 & 0xF ^ (unsigned __int8)(16 * ((unsigned __int8)(a8 & 2) >> 1))) & 0x10;
  v10 = -1LL;
  *(_DWORD *)(a1 + 12) = v9;
  v11 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(32 * (a8 & 1))) & 0x20u;
  *(_DWORD *)(a1 + 12) = v11 ^ ((unsigned __int8)(v9 ^ (v9 ^ (32 * (a8 & 1))) & 0x20) ^ ((unsigned __int8)(a8 & 4) >> 2 << 6)) & 0x40;
  v12 = 0LL;
  do
    ++v10;
  while ( a2[v10] );
  v14 = sub_1800B2050(v11, (__int64)a2, a2, v10, v24, (_QWORD *)a1);
  if ( v14 < 0 )
    goto LABEL_13;
  v15 = (__int64 *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( !is_mul_ok(a5, 0x10uLL) )
  {
    v14 = -2147024362;
    goto LABEL_13;
  }
  v14 = sub_18004A584(v13, 1, 16LL * a5, (void **)(a1 + 24));
  if ( v14 < 0 )
    goto LABEL_13;
  v16 = 0;
  if ( a5 )
  {
    while ( v14 >= 0 )
    {
      *(_DWORD *)(v12 + *v15) = *a6;
      v19 = *v15;
      *(_DWORD *)(v12 + v19 + 4) &= ~1u;
      *(_DWORD *)(v12 + v19 + 4) |= ((unsigned __int8)(a8 & 8) >> 3) & 1;
      v20 = *a7;
      v21 = 16LL * v16;
      v22 = -1LL;
      do
        ++v22;
      while ( v20[v22] );
      ++v16;
      ++a6;
      v12 += 16LL;
      ++a7;
      v14 = sub_1800B2050(v21, v21 + *v15 + 8, v20, v22, v25, (_QWORD *)(v21 + *v15 + 8));
      if ( v16 >= a5 )
        goto LABEL_12;
    }
    goto LABEL_13;
  }
LABEL_12:
  if ( v14 < 0 )
LABEL_13:
    sub_180392414(a1);
  return (unsigned int)v14;
}
