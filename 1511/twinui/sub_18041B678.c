/*
 * XREFs of sub_18041B678 @ 0x18041B678
 * Callers:
 *     sub_1804122A0 @ 0x1804122A0 (sub_1804122A0.c)
 *     sub_18041B2B0 @ 0x18041B2B0 (sub_18041B2B0.c)
 *     sub_18041BD8C @ 0x18041BD8C (sub_18041BD8C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1802100E0 @ 0x1802100E0 (sub_1802100E0.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_180403F18 @ 0x180403F18 (sub_180403F18.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041B678(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  int v7; // edi
  unsigned int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // eax
  volatile signed __int32 *v11; // rsi
  _BYTE v13[4]; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF

  v18 = a3;
  v15 = -2LL;
  v14 = 0;
  sub_180403F18((__int64)&v16, &v18, &v14);
  v7 = v14;
  if ( v14 < 0 )
  {
    v11 = (volatile signed __int32 *)v16;
    goto LABEL_29;
  }
  sub_180210B38((__int64)&v17, a1 + 96, &v14);
  v7 = v14;
  if ( v14 >= 0 )
  {
    if ( a4 )
      a2 = *(_DWORD *)(a1 + 64);
    if ( a2 <= *(_DWORD *)(a1 + 64) )
    {
      if ( *(_DWORD *)(a1 + 64) >= 0x7FFFFFFFu )
        v7 = -2147024882;
      if ( v7 >= 0 )
      {
        sub_18015C8EC((__int64)v13);
        v7 = 0;
        v8 = *(_DWORD *)(a1 + 68);
        if ( *(_DWORD *)(a1 + 64) + 1 <= v8 )
          goto LABEL_14;
        v9 = v8 + (v8 >> 1);
        if ( v8 + 1 > v9 )
          v9 = v8 + 1;
        v7 = sub_1802100E0(a1, v9);
        if ( v7 >= 0 )
        {
LABEL_14:
          v10 = *(_DWORD *)(a1 + 64);
          if ( a2 < v10
            && memmove_s(
                 (void *const)(*(_QWORD *)(a1 + 80) + 16LL * (a2 + 1)),
                 16LL * (*(_DWORD *)(a1 + 68) - a2 - 1),
                 (const void *const)(*(_QWORD *)(a1 + 80) + 16LL * a2),
                 16LL * (v10 - a2)) )
          {
            v7 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
          }
          if ( v7 >= 0 )
          {
            *(_OWORD *)(*(_QWORD *)(a1 + 80) + 16LL * a2) = v16;
            v11 = 0LL;
            *(_QWORD *)&v16 = 0LL;
            BYTE8(v16) = 0;
            ++*(_DWORD *)(a1 + 64);
            ++*(_DWORD *)(a1 + 112);
            if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 80) + 16LL * a2), 8)) )
              ++*(_DWORD *)(a1 + 72);
            goto LABEL_21;
          }
        }
      }
    }
    else
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
  }
  v11 = (volatile signed __int32 *)v16;
LABEL_21:
  if ( v17 )
  {
    if ( *(_DWORD *)v17 == 1 )
      *(_DWORD *)(v17 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v17 + 8));
    v17 = 0LL;
  }
  if ( v7 >= 0 )
    v7 = sub_18015E81C();
LABEL_29:
  if ( BYTE8(v16) )
  {
    sub_1802AC0F8(v11);
  }
  else if ( v11 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
