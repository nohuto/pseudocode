/*
 * XREFs of sub_1805C2964 @ 0x1805C2964
 * Callers:
 *     sub_1805C0F90 @ 0x1805C0F90 (sub_1805C0F90.c)
 *     sub_1805C2C7C @ 0x1805C2C7C (sub_1805C2C7C.c)
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805BFB8C @ 0x1805BFB8C (sub_1805BFB8C.c)
 *     sub_1805C0EE0 @ 0x1805C0EE0 (sub_1805C0EE0.c)
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 *     sub_1805C8548 @ 0x1805C8548 (sub_1805C8548.c)
 *     sub_1805C8CE8 @ 0x1805C8CE8 (sub_1805C8CE8.c)
 *     sub_1805C8F34 @ 0x1805C8F34 (sub_1805C8F34.c)
 */

__int64 __fastcall sub_1805C2964(__int64 a1, int a2, unsigned int a3, int *a4)
{
  unsigned int v4; // esi
  int v6; // r13d
  char v8; // r12
  __int64 *v9; // r15
  __int64 v10; // r9
  __m128i v11; // xmm6
  int v12; // ebx
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // r8d
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // r13d
  int v21; // r12d
  unsigned int v22; // r14d
  int v23; // eax
  __int64 v25; // r15
  int v26; // eax
  int v27; // r9d
  __int64 v28; // [rsp+38h] [rbp-49h] BYREF
  __int64 v29; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v30[2]; // [rsp+48h] [rbp-39h] BYREF
  __m128i v31; // [rsp+58h] [rbp-29h] BYREF
  __m128i v32; // [rsp+68h] [rbp-19h] BYREF
  int *v33; // [rsp+78h] [rbp-9h]

  *a4 = -1;
  v4 = 0;
  v6 = a2;
  v33 = a4;
  LODWORD(v28) = a2;
  if ( !*(_BYTE *)(a1 + 28) )
  {
    sub_1805C28A8(a1, a2, &v29, v30, 0LL);
    v8 = *(_BYTE *)(a1 + 228);
    v9 = (__int64 *)v30[0];
    LOBYTE(v10) = v8;
    v32 = *(__m128i *)(v29 + 56);
    v11 = v32;
    v31 = v32;
    v12 = sub_1805C8548(v30[0], &v31, a3, v10);
    if ( v12 != -1 )
      goto LABEL_27;
    v31.m128i_i64[0] = 0LL;
    v13 = a3 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 1 || !v8 )
            goto LABEL_28;
          LODWORD(v28) = sub_1805C8CE8(v9, v32.m128i_u32[2], 0LL);
          v12 = v28;
          if ( (_DWORD)v28 != -1 )
            goto LABEL_27;
          v29 = *v9;
          if ( (int)sub_1805BFB8C((_QWORD *)(a1 + 64), (__int64)&v29, 0LL, 0, &v31) < 0 )
            goto LABEL_28;
          v16 = 0;
          goto LABEL_12;
        }
        if ( !v8 )
          goto LABEL_28;
        LODWORD(v28) = sub_1805C8CE8(v9, (unsigned int)(v32.m128i_i32[0] - 1), 1LL);
        v12 = v28;
        if ( (_DWORD)v28 == -1 )
        {
          v29 = *v9;
          if ( (int)sub_1805BFB8C((_QWORD *)(a1 + 64), (__int64)&v29, 1LL, 0, &v31) < 0 )
            goto LABEL_28;
          v16 = 1;
LABEL_12:
          sub_1805C0EE0(a1, v31.m128i_i64[0], v16, (__int64)&v28);
          v12 = v28;
          goto LABEL_26;
        }
LABEL_27:
        v6 = v12;
        goto LABEL_28;
      }
      v17 = _mm_cvtsi128_si32(v11);
      v12 = sub_1805C8CE8(v9, (unsigned int)(v17 + *(_DWORD *)(a1 + 196) - v17 % *(_DWORD *)(a1 + 196)), 1LL);
      if ( v12 != -1 )
        goto LABEL_27;
      v29 = *v9;
      if ( (int)sub_1805BFB8C((_QWORD *)(a1 + 64), (__int64)&v29, 0LL, 0, &v31) < 0 )
        goto LABEL_28;
      sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)&v31, v30);
      v32 = v11;
      v18 = sub_1805C8F34(v30[0], &v32, 2LL);
      goto LABEL_20;
    }
    v19 = _mm_cvtsi128_si32(v11);
    if ( v19 < *(_DWORD *)(a1 + 196) )
    {
      v28 = *v9;
      if ( (int)sub_1805BFB8C((_QWORD *)(a1 + 64), (__int64)&v28, 1LL, 0, &v31) < 0 )
        goto LABEL_28;
      sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)&v31, v30);
      v25 = v30[0];
      v32 = v11;
      v26 = sub_1805C8F34(v30[0], &v32, 1LL);
      v12 = v26;
      if ( v26 == -1 )
        goto LABEL_28;
      sub_1805C28A8(a1, v26, &v29, 0LL, 0LL);
      v27 = *(_DWORD *)(v25 + 84);
      if ( *(_DWORD *)(v29 + 56) + *(_DWORD *)(a1 + 196) < v27 )
      {
        v18 = sub_1805C8CE8(v25, (unsigned int)(v27 - 1), 1LL);
LABEL_20:
        v12 = v18;
      }
    }
    else
    {
      v20 = *(_DWORD *)(a1 + 196);
      v21 = 1;
      v22 = v19 - 1;
      do
      {
        if ( v21 > v20 )
          break;
        v23 = sub_1805C8CE8(v9, v22, 1LL);
        ++v21;
        --v22;
        v12 = v23;
      }
      while ( v23 == -1 );
      v6 = v28;
    }
LABEL_26:
    if ( v12 != -1 )
      goto LABEL_27;
LABEL_28:
    *v33 = v6;
    return v4;
  }
  return (unsigned int)-2147418113;
}
