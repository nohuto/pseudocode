/*
 * XREFs of sub_1802C5490 @ 0x1802C5490
 * Callers:
 *     <none>
 * Callees:
 *     free @ 0x18014AB54 (free.c)
 *     malloc @ 0x18014AB60 (malloc.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802C2F88 @ 0x1802C2F88 (sub_1802C2F88.c)
 */

__int64 __fastcall sub_1802C5490(__int64 a1, unsigned int a2, __int64 *a3)
{
  __m128i *v3; // rbp
  unsigned int v4; // esi
  int v6; // r13d
  int v9; // edi
  unsigned int v10; // r14d
  __m128i *v11; // rbx
  __int64 v12; // rdx
  unsigned int v13; // eax
  __m128i *v14; // rax
  __int64 *v15; // rsi
  __int64 v16; // r12
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  int v19; // [rsp+88h] [rbp+20h] BYREF

  v19 = 0;
  v3 = 0LL;
  v4 = 0;
  v6 = 0;
  if ( a2 )
  {
    v3 = (__m128i *)malloc(16LL * a2);
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = a2;
  }
  v10 = 0;
  if ( v4 )
  {
    v11 = v3;
    while ( 1 )
    {
      v12 = *a3;
      if ( v11 )
      {
        v11->m128i_i64[0] = 0LL;
        v11->m128i_i8[8] = 0;
      }
      v19 = sub_1802C2F88((__int64)v11, v12);
      v9 = v19;
      if ( v19 < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v11, 8)) )
        ++v6;
      ++v10;
      ++a3;
      ++v11;
      if ( v10 >= v4 )
        goto LABEL_13;
    }
  }
  else
  {
LABEL_13:
    sub_180210B38((__int64)&v18, a1 + 96, &v19);
    v9 = v19;
    if ( v19 >= 0 )
    {
      sub_18015C8EC((__int64)&v19);
      v13 = *(_DWORD *)(a1 + 64);
      v9 = 0;
      *(_DWORD *)(a1 + 64) = v10;
      v10 = v13;
      *(_DWORD *)(a1 + 68) = v4;
      *(_DWORD *)(a1 + 72) = v6;
      v14 = *(__m128i **)(a1 + 80);
      *(_QWORD *)(a1 + 80) = v3;
      v3 = v14;
      ++*(_DWORD *)(a1 + 112);
    }
    if ( v18 )
    {
      if ( *(_DWORD *)v18 == 1 )
        *(_DWORD *)(v18 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v18 + 8));
      v18 = 0LL;
    }
  }
  if ( v3 )
  {
    if ( v10 )
    {
      v15 = (__int64 *)v3;
      v16 = v10;
      do
      {
        if ( *((_BYTE *)v15 + 8) )
        {
          sub_1802AC0F8((volatile signed __int32 *)*v15);
        }
        else if ( *v15 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*v15 + 16LL))(*v15);
        }
        *v15 = 0LL;
        *((_BYTE *)v15 + 8) = 0;
        v15 += 2;
        --v16;
      }
      while ( v16 );
    }
    free(v3);
  }
  if ( v9 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v9;
}
