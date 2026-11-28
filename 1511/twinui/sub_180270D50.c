/*
 * XREFs of sub_180270D50 @ 0x180270D50
 * Callers:
 *     <none>
 * Callees:
 *     free @ 0x18014AB54 (free.c)
 *     malloc @ 0x18014AB60 (malloc.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_18026195C @ 0x18026195C (sub_18026195C.c)
 *     sub_1802621C4 @ 0x1802621C4 (sub_1802621C4.c)
 *     sub_18026427C @ 0x18026427C (sub_18026427C.c)
 *     sub_180265A1C @ 0x180265A1C (sub_180265A1C.c)
 *     sub_18027041C @ 0x18027041C (sub_18027041C.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 */

__int64 __fastcall sub_180270D50(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v3; // esi
  _DWORD *v4; // r13
  __m128i *v5; // r15
  __int64 *v7; // rax
  int v9; // edi
  unsigned int v10; // r12d
  __m128i *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // eax
  __m128i *v16; // rax
  __int64 v17; // rbx
  __int64 *v18; // rsi
  __int64 v19; // r8
  int v21; // [rsp+30h] [rbp-40h]
  __int64 v22; // [rsp+30h] [rbp-40h]
  unsigned int v23; // [rsp+38h] [rbp-38h] BYREF
  _DWORD *v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  char v26[24]; // [rsp+58h] [rbp-18h] BYREF
  __int64 *v27; // [rsp+C0h] [rbp+50h]
  int v28; // [rsp+C8h] [rbp+58h] BYREF

  v27 = a3;
  v28 = 0;
  v3 = 0;
  v21 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v23 = -2147483627;
  v7 = a3;
  v24 = 0LL;
  if ( a2 )
  {
    v5 = (__m128i *)malloc(16LL * a2);
    if ( !v5 )
      return (unsigned int)-2147024882;
    v7 = v27;
    v3 = a2;
  }
  v10 = 0;
  if ( v3 )
  {
    v11 = v5;
    while ( 1 )
    {
      v12 = *v7;
      if ( v11 )
      {
        v11->m128i_i64[0] = 0LL;
        v11->m128i_i8[8] = 0;
      }
      v28 = sub_18027041C((__int64)v11, v12);
      v9 = v28;
      if ( v28 < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v11, 8)) )
        ++v21;
      ++v10;
      v7 = v27 + 1;
      ++v11;
      ++v27;
      if ( v10 >= v3 )
        goto LABEL_13;
    }
  }
  else
  {
LABEL_13:
    sub_180210B38((__int64)&v25, a1 + 104, &v28);
    v9 = v28;
    if ( v28 >= 0 )
    {
      v13 = sub_18026195C((__int64)v26, *(_DWORD *)(a1 + 152), (_DWORD *)(a1 + 156));
      sub_1802621C4((__int64)&v23, v13);
      v14 = sub_180265A1C(&v23);
      v4 = v24;
      v9 = v14;
      v28 = v14;
      if ( v14 >= 0 )
      {
        v15 = *(_DWORD *)(a1 + 72);
        *(_DWORD *)(a1 + 72) = v10;
        v10 = v15;
        *(_DWORD *)(a1 + 76) = v3;
        *(_DWORD *)(a1 + 80) = v21;
        v16 = *(__m128i **)(a1 + 88);
        *(_QWORD *)(a1 + 88) = v5;
        v5 = v16;
        ++*(_DWORD *)(a1 + 120);
      }
    }
    if ( v25 )
    {
      if ( *(_DWORD *)v25 == 1 )
        *(_DWORD *)(v25 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v25 + 8));
      v25 = 0LL;
    }
  }
  if ( v5 )
  {
    if ( v10 )
    {
      v17 = v10;
      v18 = (__int64 *)v5;
      v22 = v10;
      do
      {
        if ( *((_BYTE *)v18 + 8) )
        {
          sub_1802AC0F8(*v18);
        }
        else if ( *v18 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*v18 + 16LL))(*v18);
          v17 = v22;
        }
        *v18 = 0LL;
        *((_BYTE *)v18 + 8) = 0;
        v18 += 2;
        v22 = --v17;
      }
      while ( v17 );
    }
    free(v5);
  }
  if ( v9 >= 0 )
  {
    if ( a1 )
      v19 = a1 + 16;
    else
      v19 = 0LL;
    v9 = sub_18026427C((__int64)&v23, a1 + 128, v19, 0, 0);
    v28 = v9;
  }
  if ( v4 )
    *v4 = 0;
  return (unsigned int)v9;
}
