/*
 * XREFs of sub_1805155B4 @ 0x1805155B4
 * Callers:
 *     sub_180515A2C @ 0x180515A2C (sub_180515A2C.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180515060 @ 0x180515060 (sub_180515060.c)
 *     sub_18051520C @ 0x18051520C (sub_18051520C.c)
 *     sub_180515308 @ 0x180515308 (sub_180515308.c)
 *     sub_1805153E4 @ 0x1805153E4 (sub_1805153E4.c)
 */

__int64 __fastcall sub_1805155B4(__int64 a1, char a2)
{
  char v3; // r15
  __int32 v4; // ecx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rsi
  __int64 v12; // rsi
  int v13; // eax
  int v14; // edx
  __int64 v15; // rdi
  int v16; // eax
  __int32 v17; // edi
  __m128i v18; // [rsp+20h] [rbp-40h] BYREF
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  __m128i v21; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v3 = sub_18051520C(a1, a2);
  if ( (v3 & 1) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 76) + HIDWORD(*(_QWORD *)(a1 + 48));
    v21 = *(__m128i *)(a1 + 48);
    v21.m128i_i32[3] = v4;
    v5 = sub_180515060((_QWORD *)a1, 5, &v21, 0);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 237;
LABEL_4:
      sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v5);
      return v6;
    }
  }
  if ( (v3 & 2) != 0 )
  {
    v21 = *(__m128i *)(a1 + 48);
    v21.m128i_i32[1] = _mm_srli_si128(v21, 8).m128i_i32[1] - *(_DWORD *)(a1 + 80);
    v5 = sub_180515060((_QWORD *)a1, 6, &v21, 1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 244;
      goto LABEL_4;
    }
  }
  if ( (v3 & 4) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 84);
    v18 = *(__m128i *)(a1 + 48);
    v18.m128i_i32[2] = _mm_cvtsi128_si32(v18) + v9;
    v5 = sub_180515060((_QWORD *)a1, 0, &v18, 1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 252;
      goto LABEL_4;
    }
    v18 = *(__m128i *)(a1 + 48);
    v18.m128i_i32[0] = _mm_cvtsi128_si32(_mm_srli_si128(v18, 8)) - *(_DWORD *)(a1 + 84);
    v5 = sub_180515060((_QWORD *)a1, 1, &v18, 1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 256;
      goto LABEL_4;
    }
  }
  if ( (v3 & 8) != 0 )
  {
    v5 = sub_180515060((_QWORD *)a1, 4, (_OWORD *)(a1 + 48), 1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 265;
      goto LABEL_4;
    }
  }
  if ( (v3 & 0x10) != 0 )
  {
    v20 = 0LL;
    v18.m128i_i64[0] = 0LL;
    sub_1800CA7D0(v18.m128i_i64);
    sub_1800CA7D0(&v20);
    v10 = sub_180515308(a1, &v20, &v18);
    v6 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 276, (int)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v10);
LABEL_33:
      sub_1800CA7D0(v18.m128i_i64);
      sub_1800CA7D0(&v20);
      return v6;
    }
    v11 = *(_QWORD *)(a1 + 32);
    v19 = 0LL;
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 168LL))(v11, *(_QWORD *)(a1 + 40)) )
    {
      v12 = *(_QWORD *)(a1 + 32);
      sub_1800CA7D0(&v19);
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v12 + 136LL))(
              v12,
              *(_QWORD *)(a1 + 40),
              &v19,
              0LL);
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = 281;
LABEL_32:
        sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v13);
        sub_1800CA7D0(&v19);
        goto LABEL_33;
      }
    }
    else
    {
      v15 = *(_QWORD *)(a1 + 32);
      sub_1800CA7D0(&v19);
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v15 + 152LL))(v15, &v19, 0LL);
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = 289;
        goto LABEL_32;
      }
    }
    v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 88LL))(v19, v20);
    v21 = 0LL;
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __m128i *))(*(_QWORD *)v18.m128i_i64[0] + 48LL))(
        v18.m128i_i64[0],
        0LL,
        &v21);
      v17 = v21.m128i_i32[2] - MulDiv(v21.m128i_i32[2] - v21.m128i_i32[0], 50, 100);
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD, __m128i *))(*(_QWORD *)v20 + 48LL))(v20, 0LL, &v21);
      v17 = MulDiv(v21.m128i_i32[2] - v21.m128i_i32[0], 50, 100) + v21.m128i_i32[0];
    }
    v21 = *(__m128i *)(a1 + 48);
    v21.m128i_i32[2] = v17;
    v13 = sub_180515060((_QWORD *)a1, 0, &v21, 1);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = 317;
      goto LABEL_32;
    }
    v21 = *(__m128i *)(a1 + 48);
    v21.m128i_i32[0] = v17;
    v13 = sub_180515060((_QWORD *)a1, 1, &v21, 1);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = 321;
      goto LABEL_32;
    }
    sub_1800CA7D0(&v19);
    sub_1800CA7D0(v18.m128i_i64);
    sub_1800CA7D0(&v20);
  }
  if ( (v3 & 0x20) != 0 )
  {
    v21 = 0uLL;
    v18 = 0uLL;
    v5 = sub_1805153E4(a1, (__int64)&v21, &v18);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 328;
      goto LABEL_4;
    }
    v5 = sub_180515060((_QWORD *)a1, 2, &v21, 1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 329;
      goto LABEL_4;
    }
    v5 = sub_180515060((_QWORD *)a1, 3, &v18, 1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 330;
      goto LABEL_4;
    }
  }
  return 0LL;
}
