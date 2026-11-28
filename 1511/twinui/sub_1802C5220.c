/*
 * XREFs of sub_1802C5220 @ 0x1802C5220
 * Callers:
 *     sub_1802C5200 @ 0x1802C5200 (sub_1802C5200.c)
 *     sub_1802C5210 @ 0x1802C5210 (sub_1802C5210.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802AC5C0 @ 0x1802AC5C0 (sub_1802AC5C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C5220(__int64 a1, unsigned int a2, char a3)
{
  volatile signed __int32 *v6; // r14
  int v7; // esi
  __int64 v8; // r9
  __m128i *v9; // rcx
  int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // edx
  __m128i v15; // [rsp+38h] [rbp-28h]
  _QWORD v16[3]; // [rsp+48h] [rbp-18h] BYREF
  int v17; // [rsp+90h] [rbp+30h] BYREF

  v17 = 0;
  v6 = 0LL;
  v15.m128i_i8[8] = 0;
  sub_180210B38((__int64)v16, a1 + 96, &v17);
  v7 = v17;
  if ( v17 >= 0 )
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
      sub_18015C8EC((__int64)&v17);
      v7 = 0;
      v8 = *(_QWORD *)(a1 + 80);
      v9 = (__m128i *)(v8 + 16LL * a2);
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v9, 8)) )
        --*(_DWORD *)(a1 + 72);
      v15 = *v9;
      v10 = *(_DWORD *)(a1 + 64);
      if ( a2 < v10 - 1
        && memmove_s(v9, 16LL * (v10 - a2 - 1), (const void *const)(v8 + 16LL * (a2 + 1)), 16LL * (v10 - a2 - 1)) )
      {
        v7 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        ++*(_DWORD *)(a1 + 112);
        --*(_DWORD *)(a1 + 64);
        v11 = *(_DWORD *)(a1 + 68);
        v12 = v11 / 3;
        if ( *(_DWORD *)(a1 + 64) < v11 / 3 )
        {
          v13 = v11 - v12;
          if ( v11 - 1 < v11 - v12 )
            v13 = v11 - 1;
          v7 = sub_1802AC5C0(a1, v13);
        }
      }
      v6 = (volatile signed __int32 *)v15.m128i_i64[0];
    }
  }
  if ( v16[0] )
  {
    if ( *(_DWORD *)v16[0] == 1 )
      *(_DWORD *)(v16[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v16[0] + 8LL));
    v16[0] = 0LL;
  }
  if ( v15.m128i_i8[8] )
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
