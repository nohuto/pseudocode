/*
 * XREFs of sub_1802644B0 @ 0x1802644B0
 * Callers:
 *     sub_1802644A0 @ 0x1802644A0 (sub_1802644A0.c)
 *     sub_180270D40 @ 0x180270D40 (sub_180270D40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_18026195C @ 0x18026195C (sub_18026195C.c)
 *     sub_1802621C4 @ 0x1802621C4 (sub_1802621C4.c)
 *     sub_18026427C @ 0x18026427C (sub_18026427C.c)
 *     sub_18026494C @ 0x18026494C (sub_18026494C.c)
 *     sub_180265A1C @ 0x180265A1C (sub_180265A1C.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 */

__int64 __fastcall sub_1802644B0(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // r15
  __int8 v7; // bl
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // r9
  __m128i *v11; // r10
  int v12; // edx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // r8
  __m128i v17; // [rsp+30h] [rbp-40h]
  int v18; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-10h] BYREF
  int v22; // [rsp+A0h] [rbp+30h] BYREF

  v22 = 0;
  v19 = 0LL;
  v18 = -2147483627;
  v6 = 0LL;
  v7 = 0;
  sub_180210B38((__int64)&v20, a1 + 104, &v22);
  v8 = v22;
  if ( v22 >= 0 )
  {
    if ( a3 )
      a2 = *(_DWORD *)(a1 + 72) - 1;
    if ( a2 >= *(_DWORD *)(a1 + 72) )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v22 = -2147483637;
    }
    if ( v8 >= 0 )
    {
      v9 = sub_18026195C((__int64)v21, *(_DWORD *)(a1 + 152), (_DWORD *)(a1 + 156));
      sub_1802621C4((__int64)&v18, v9);
      v22 = sub_180265A1C(&v18);
      v8 = v22;
      if ( v22 >= 0 )
      {
        v10 = *(_QWORD *)(a1 + 88);
        v11 = (__m128i *)(v10 + 16LL * a2);
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v11, 8)) )
          --*(_DWORD *)(a1 + 80);
        v12 = *(_DWORD *)(a1 + 72);
        v17 = *v11;
        if ( a2 < v12 - 1
          && memmove_s(v11, 16LL * (v12 - a2 - 1), (const void *const)(v10 + 16LL * (a2 + 1)), 16LL * (v12 - a2 - 1)) )
        {
          v8 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v22 = -2147418113;
        }
        if ( v8 >= 0 )
        {
          v13 = *(_DWORD *)(a1 + 76);
          ++*(_DWORD *)(a1 + 120);
          if ( --*(_DWORD *)(a1 + 72) < v13 / 3 )
          {
            v14 = v13 - v13 / 3;
            if ( v13 - 1 < (unsigned int)v14 )
              v14 = v13 - 1;
            v8 = sub_18026494C(a1, v14);
            v22 = v8;
          }
        }
        v6 = v17.m128i_i64[0];
        v7 = v17.m128i_i8[8];
      }
    }
  }
  if ( v20 )
  {
    if ( *(_DWORD *)v20 == 1 )
      *(_DWORD *)(v20 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v20 + 8));
    v20 = 0LL;
  }
  if ( v7 )
  {
    sub_1802AC0F8(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v8 >= 0 )
  {
    if ( a1 )
      v15 = a1 + 16;
    else
      v15 = 0LL;
    v8 = sub_18026427C((__int64)&v18, a1 + 128, v15, 2u, a2);
    v22 = v8;
  }
  if ( v19 )
    *v19 = 0;
  return (unsigned int)v8;
}
