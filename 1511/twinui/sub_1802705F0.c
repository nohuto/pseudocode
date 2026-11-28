/*
 * XREFs of sub_1802705F0 @ 0x1802705F0
 * Callers:
 *     sub_18026EA80 @ 0x18026EA80 (sub_18026EA80.c)
 *     sub_1802705E0 @ 0x1802705E0 (sub_1802705E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_18026195C @ 0x18026195C (sub_18026195C.c)
 *     sub_1802621C4 @ 0x1802621C4 (sub_1802621C4.c)
 *     sub_18026427C @ 0x18026427C (sub_18026427C.c)
 *     sub_18026494C @ 0x18026494C (sub_18026494C.c)
 *     sub_180265A1C @ 0x180265A1C (sub_180265A1C.c)
 *     sub_18026B304 @ 0x18026B304 (sub_18026B304.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 */

__int64 __fastcall sub_1802705F0(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  int v7; // edi
  __int64 v8; // rsi
  __int64 v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // edx
  unsigned int v12; // eax
  __int128 v13; // xmm0
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  int v18; // [rsp+30h] [rbp-50h] BYREF
  __int128 v19; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-38h] BYREF
  _DWORD *v21; // [rsp+50h] [rbp-30h]
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v23[24]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v24; // [rsp+B0h] [rbp+30h] BYREF

  v24 = a3;
  v18 = 0;
  v21 = 0LL;
  v20 = -2147483627;
  sub_18026B304((__int64)&v19, &v24, &v18);
  v7 = v18;
  if ( v18 < 0 )
  {
    v8 = v19;
    goto LABEL_34;
  }
  sub_180210B38((__int64)&v22, a1 + 104, &v18);
  v7 = v18;
  if ( v18 >= 0 )
  {
    if ( a4 )
      a2 = *(_DWORD *)(a1 + 72);
    if ( a2 <= *(_DWORD *)(a1 + 72) )
    {
      if ( *(_DWORD *)(a1 + 72) >= 0x7FFFFFFFu )
        v7 = -2147024882;
      v18 = v7;
      if ( v7 >= 0 )
      {
        v9 = sub_18026195C((__int64)v23, *(_DWORD *)(a1 + 152), (_DWORD *)(a1 + 156));
        sub_1802621C4((__int64)&v20, v9);
        v18 = sub_180265A1C(&v20);
        v7 = v18;
        if ( v18 >= 0 )
        {
          v10 = *(_DWORD *)(a1 + 76);
          if ( *(_DWORD *)(a1 + 72) + 1 > v10 )
          {
            v11 = v10 + (v10 >> 1);
            if ( v10 + 1 > v11 )
              v11 = v10 + 1;
            v7 = sub_18026494C(a1, v11);
            v18 = v7;
          }
          if ( v7 >= 0 )
          {
            v12 = *(_DWORD *)(a1 + 72);
            if ( a2 < v12
              && memmove_s(
                   (void *const)(*(_QWORD *)(a1 + 88) + 16LL * (a2 + 1)),
                   16LL * (*(_DWORD *)(a1 + 76) - a2 - 1),
                   (const void *const)(*(_QWORD *)(a1 + 88) + 16LL * a2),
                   16LL * (v12 - a2)) )
            {
              v7 = -2147418113;
              RoOriginateError(2147549183LL, 0LL);
              v18 = -2147418113;
            }
            if ( v7 >= 0 )
            {
              v13 = v19;
              v14 = *(_QWORD *)(a1 + 88);
              v8 = 0LL;
              BYTE8(v19) = 0;
              *(_OWORD *)(v14 + 16LL * a2) = v13;
              v15 = *(_QWORD *)(a1 + 88);
              ++*(_DWORD *)(a1 + 72);
              ++*(_DWORD *)(a1 + 120);
              if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v15 + 16LL * a2), 8)) )
                ++*(_DWORD *)(a1 + 80);
              goto LABEL_8;
            }
          }
        }
      }
    }
    else
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v18 = -2147483637;
    }
  }
  v8 = v19;
LABEL_8:
  if ( v22 )
  {
    if ( *(_DWORD *)v22 == 1 )
      *(_DWORD *)(v22 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v22 + 8));
    v22 = 0LL;
  }
  if ( v7 >= 0 )
  {
    if ( a1 )
      v16 = a1 + 16;
    else
      v16 = 0LL;
    v7 = sub_18026427C((__int64)&v20, a1 + 128, v16, 1u, a2);
    v18 = v7;
  }
LABEL_34:
  if ( BYTE8(v19) )
  {
    sub_1802AC0F8(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  *(_QWORD *)&v19 = 0LL;
  BYTE8(v19) = 0;
  if ( v21 )
    *v21 = 0;
  return (unsigned int)v7;
}
