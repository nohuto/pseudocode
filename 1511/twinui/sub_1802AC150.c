/*
 * XREFs of sub_1802AC150 @ 0x1802AC150
 * Callers:
 *     sub_1802AC130 @ 0x1802AC130 (sub_1802AC130.c)
 *     sub_1802AC140 @ 0x1802AC140 (sub_1802AC140.c)
 *     sub_1802AC310 @ 0x1802AC310 (sub_1802AC310.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802AC5C0 @ 0x1802AC5C0 (sub_1802AC5C0.c)
 */

__int64 __fastcall sub_1802AC150(__int64 a1, unsigned int a2, char a3)
{
  volatile signed __int32 *v6; // r14
  int v7; // esi
  __int64 v8; // r9
  __m128i *v9; // rcx
  int v10; // edx
  unsigned int v11; // r8d
  __int64 v12; // rdx
  __m128i v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  int v16; // [rsp+70h] [rbp+20h] BYREF

  v16 = 0;
  v6 = 0LL;
  v14.m128i_i8[8] = 0;
  sub_180210B38((__int64)&v15, a1 + 96, &v16);
  v7 = v16;
  if ( v16 >= 0 )
  {
    if ( a3 )
      a2 = *(_DWORD *)(a1 + 64) - 1;
    if ( a2 >= *(_DWORD *)(a1 + 64) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      sub_18015C8EC((__int64)&v16);
      v8 = *(_QWORD *)(a1 + 80);
      v7 = 0;
      v9 = (__m128i *)(v8 + 16LL * a2);
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v9, 8)) )
        --*(_DWORD *)(a1 + 72);
      v10 = *(_DWORD *)(a1 + 64);
      v14 = *v9;
      if ( a2 < v10 - 1
        && memmove_s(v9, 16LL * (v10 - a2 - 1), (const void *const)(v8 + 16LL * (a2 + 1)), 16LL * (v10 - a2 - 1)) )
      {
        v7 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        v11 = *(_DWORD *)(a1 + 68);
        ++*(_DWORD *)(a1 + 112);
        if ( --*(_DWORD *)(a1 + 64) < v11 / 3 )
        {
          v12 = v11 - v11 / 3;
          if ( v11 - 1 < (unsigned int)v12 )
            v12 = v11 - 1;
          v7 = sub_1802AC5C0(a1, v12);
        }
      }
      v6 = (volatile signed __int32 *)v14.m128i_i64[0];
    }
  }
  if ( v15 )
  {
    if ( *(_DWORD *)v15 == 1 )
      *(_DWORD *)(v15 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v15 + 8));
  }
  if ( v14.m128i_i8[8] )
  {
    sub_1802AC0F8(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v7 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v7;
}
