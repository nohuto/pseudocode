/*
 * XREFs of sub_1802AC680 @ 0x1802AC680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802A92E8 @ 0x1802A92E8 (sub_1802A92E8.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 */

__int64 __fastcall sub_1802AC680(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r13
  volatile signed __int32 *v5; // r15
  char v6; // r12
  int v7; // edi
  __int64 v8; // r8
  volatile signed __int32 *v9; // r14
  __int128 v10; // xmm0
  __int64 v11; // rax
  __int64 v12; // rax
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  __int128 Destination; // [rsp+40h] [rbp-30h] BYREF
  __int128 v16; // [rsp+50h] [rbp-20h]
  __int64 v17; // [rsp+60h] [rbp-10h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+50h] BYREF
  int v19; // [rsp+C8h] [rbp+58h] BYREF

  v18 = a3;
  v19 = 0;
  v3 = a2;
  v5 = 0LL;
  v6 = 0;
  sub_1802A92E8((__int64)&v14, &v18, &v19);
  v7 = v19;
  if ( v19 < 0 )
  {
    v9 = (volatile signed __int32 *)v14;
    goto LABEL_18;
  }
  sub_180210B38((__int64)&v17, a1 + 96, &v19);
  v7 = v19;
  if ( v19 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 64) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      sub_18015C8EC((__int64)&v19);
      v8 = *(_QWORD *)(a1 + 80);
      v7 = 0;
      *(_QWORD *)&Destination = 0LL;
      BYTE8(Destination) = 0;
      if ( !memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + v8), 0x10uLL) )
      {
        v10 = v14;
        v11 = *(_QWORD *)(a1 + 80);
        v9 = 0LL;
        BYTE8(v14) = 0;
        *(_OWORD *)(v11 + 16 * v3) = v10;
        v12 = *(_QWORD *)(a1 + 80);
        ++*(_DWORD *)(a1 + 112);
        v16 = Destination;
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v12 + 16 * v3), 8)) )
          ++*(_DWORD *)(a1 + 72);
        v6 = BYTE8(v16);
        v5 = (volatile signed __int32 *)v16;
        if ( BYTE8(Destination) )
          --*(_DWORD *)(a1 + 72);
        goto LABEL_9;
      }
      v7 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
  }
  v9 = (volatile signed __int32 *)v14;
LABEL_9:
  if ( v17 )
  {
    if ( *(_DWORD *)v17 == 1 )
      *(_DWORD *)(v17 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v17 + 8));
  }
LABEL_18:
  if ( BYTE8(v14) )
  {
    sub_1802AC0F8(v9);
  }
  else if ( v9 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 )
  {
    sub_1802AC0F8(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v7 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v7;
}
