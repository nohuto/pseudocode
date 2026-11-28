/*
 * XREFs of sub_1802C6780 @ 0x1802C6780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802BCE70 @ 0x1802BCE70 (sub_1802BCE70.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802C6780(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r12
  volatile signed __int32 *v5; // r15
  int v6; // edi
  volatile signed __int32 *v7; // r14
  __int128 v9; // [rsp+40h] [rbp-40h]
  __int128 v10; // [rsp+50h] [rbp-30h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+70h] [rbp-10h] BYREF
  __int64 v13; // [rsp+D0h] [rbp+50h] BYREF
  int v14; // [rsp+D8h] [rbp+58h] BYREF

  v13 = a3;
  v3 = a2;
  v14 = 0;
  v5 = 0LL;
  BYTE8(v9) = 0;
  sub_1802BCE70((__int64)&v10, &v13, &v14);
  v6 = v14;
  if ( v14 < 0 )
  {
    v7 = (volatile signed __int32 *)v10;
    goto LABEL_19;
  }
  sub_180210B38((__int64)&v12, a1 + 96, &v14);
  v6 = v14;
  if ( v14 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 64) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      sub_18015C8EC((__int64)&v14);
      v6 = 0;
      *(_QWORD *)&Destination = 0LL;
      BYTE8(Destination) = 0;
      if ( !memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + *(_QWORD *)(a1 + 80)), 0x10uLL) )
      {
        *(_OWORD *)(*(_QWORD *)(a1 + 80) + 16 * v3) = v10;
        v7 = 0LL;
        *(_QWORD *)&v10 = 0LL;
        BYTE8(v10) = 0;
        ++*(_DWORD *)(a1 + 112);
        v9 = Destination;
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 80) + 16 * v3), 8)) )
          ++*(_DWORD *)(a1 + 72);
        v5 = (volatile signed __int32 *)v9;
        if ( BYTE8(Destination) )
          --*(_DWORD *)(a1 + 72);
        goto LABEL_13;
      }
      v6 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
  }
  v7 = (volatile signed __int32 *)v10;
LABEL_13:
  if ( v12 )
  {
    if ( *(_DWORD *)v12 == 1 )
      *(_DWORD *)(v12 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v12 + 8));
    v12 = 0LL;
  }
LABEL_19:
  if ( BYTE8(v10) )
  {
    sub_1802AC0F8(v7);
  }
  else if ( v7 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  BYTE8(v10) = 0;
  *(_QWORD *)&v10 = 0LL;
  if ( BYTE8(v9) )
  {
    sub_1802AC0F8(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v6 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v6;
}
