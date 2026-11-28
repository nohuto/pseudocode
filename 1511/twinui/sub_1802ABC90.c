/*
 * XREFs of sub_1802ABC90 @ 0x1802ABC90
 * Callers:
 *     sub_1802AA780 @ 0x1802AA780 (sub_1802AA780.c)
 *     sub_1802AA7A0 @ 0x1802AA7A0 (sub_1802AA7A0.c)
 *     sub_1802ABC80 @ 0x1802ABC80 (sub_1802ABC80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802A92E8 @ 0x1802A92E8 (sub_1802A92E8.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802AC5C0 @ 0x1802AC5C0 (sub_1802AC5C0.c)
 */

__int64 __fastcall sub_1802ABC90(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  int v7; // edi
  __int64 v8; // rsi
  unsigned int v9; // ecx
  __int64 v10; // rdx
  unsigned int v11; // eax
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int64 v14; // rax
  _BYTE v16[4]; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+34h] [rbp-2Ch] BYREF
  __int128 v18; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v19[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+90h] [rbp+30h] BYREF

  v20 = a3;
  v17 = 0;
  sub_1802A92E8((__int64)&v18, &v20, &v17);
  v7 = v17;
  if ( v17 < 0 )
  {
    v8 = v18;
    goto LABEL_28;
  }
  sub_180210B38((__int64)v19, a1 + 96, &v17);
  v7 = v17;
  if ( v17 >= 0 )
  {
    if ( a4 )
      a2 = *(_DWORD *)(a1 + 64);
    if ( a2 <= *(_DWORD *)(a1 + 64) )
    {
      if ( *(_DWORD *)(a1 + 64) >= 0x7FFFFFFFu )
        v7 = -2147024882;
      if ( v7 >= 0 )
      {
        sub_18015C8EC((__int64)v16);
        v7 = 0;
        v9 = *(_DWORD *)(a1 + 68);
        if ( *(_DWORD *)(a1 + 64) + 1 <= v9 )
          goto LABEL_18;
        v10 = v9 + (v9 >> 1);
        if ( v9 + 1 > (unsigned int)v10 )
          v10 = v9 + 1;
        v7 = sub_1802AC5C0(a1, v10);
        if ( v7 >= 0 )
        {
LABEL_18:
          v11 = *(_DWORD *)(a1 + 64);
          if ( a2 < v11
            && memmove_s(
                 (void *const)(*(_QWORD *)(a1 + 80) + 16LL * (a2 + 1)),
                 16LL * (*(_DWORD *)(a1 + 68) - a2 - 1),
                 (const void *const)(*(_QWORD *)(a1 + 80) + 16LL * a2),
                 16LL * (v11 - a2)) )
          {
            v7 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
          }
          if ( v7 >= 0 )
          {
            v12 = v18;
            v13 = *(_QWORD *)(a1 + 80);
            v8 = 0LL;
            BYTE8(v18) = 0;
            *(_OWORD *)(v13 + 16LL * a2) = v12;
            v14 = *(_QWORD *)(a1 + 80);
            ++*(_DWORD *)(a1 + 64);
            ++*(_DWORD *)(a1 + 112);
            if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v14 + 16LL * a2), 8)) )
              ++*(_DWORD *)(a1 + 72);
            goto LABEL_8;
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
  v8 = v18;
LABEL_8:
  if ( v19[0] )
  {
    if ( *(_DWORD *)v19[0] == 1 )
      *(_DWORD *)(v19[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v19[0] + 8LL));
  }
  if ( v7 >= 0 )
    v7 = sub_18015E81C();
LABEL_28:
  if ( BYTE8(v18) )
  {
    sub_1802AC0F8(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v7;
}
