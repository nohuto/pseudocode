/*
 * XREFs of sub_180271230 @ 0x180271230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_18026195C @ 0x18026195C (sub_18026195C.c)
 *     sub_1802621C4 @ 0x1802621C4 (sub_1802621C4.c)
 *     sub_18026427C @ 0x18026427C (sub_18026427C.c)
 *     sub_180265A1C @ 0x180265A1C (sub_180265A1C.c)
 *     sub_18026B304 @ 0x18026B304 (sub_18026B304.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 */

__int64 __fastcall sub_180271230(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r13
  __int64 v5; // r15
  char v6; // r12
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // r8
  __int128 v10; // xmm0
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // r8
  __int128 v16; // [rsp+30h] [rbp-39h] BYREF
  __int128 v17; // [rsp+40h] [rbp-29h]
  unsigned int v18; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v19; // [rsp+58h] [rbp-11h]
  __int128 Destination; // [rsp+60h] [rbp-9h] BYREF
  __int64 v21; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v22[64]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v23; // [rsp+E0h] [rbp+77h] BYREF
  int v24; // [rsp+E8h] [rbp+7Fh] BYREF

  v23 = a3;
  v3 = a2;
  v24 = 0;
  v19 = 0LL;
  v18 = -2147483627;
  v5 = 0LL;
  v6 = 0;
  sub_18026B304((__int64)&v16, &v23, &v24);
  v7 = v24;
  if ( v24 < 0 )
  {
    v12 = v16;
  }
  else
  {
    sub_180210B38((__int64)&v21, a1 + 104, &v24);
    v7 = v24;
    if ( v24 < 0 )
      goto LABEL_14;
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 72) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v24 = -2147483637;
    }
    if ( v7 < 0 )
      goto LABEL_14;
    v8 = sub_18026195C((__int64)v22, *(_DWORD *)(a1 + 152), (_DWORD *)(a1 + 156));
    sub_1802621C4((__int64)&v18, v8);
    v24 = sub_180265A1C(&v18);
    v7 = v24;
    if ( v24 < 0 )
      goto LABEL_14;
    v9 = *(_QWORD *)(a1 + 88);
    *(_QWORD *)&Destination = 0LL;
    BYTE8(Destination) = 0;
    if ( memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + v9), 0x10uLL) )
    {
      v7 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
      v24 = -2147418113;
    }
    if ( v7 < 0 )
    {
LABEL_14:
      v12 = v16;
    }
    else
    {
      v10 = v16;
      v11 = *(_QWORD *)(a1 + 88);
      v12 = 0LL;
      BYTE8(v16) = 0;
      *(_OWORD *)(v11 + 16 * v3) = v10;
      v13 = *(_QWORD *)(a1 + 88);
      ++*(_DWORD *)(a1 + 120);
      v17 = Destination;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v13 + 16 * v3), 8)) )
        ++*(_DWORD *)(a1 + 80);
      v6 = BYTE8(v17);
      v5 = v17;
      if ( BYTE8(Destination) )
        --*(_DWORD *)(a1 + 80);
    }
    if ( v21 )
    {
      if ( *(_DWORD *)v21 == 1 )
        *(_DWORD *)(v21 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v21 + 8));
      v21 = 0LL;
    }
  }
  if ( BYTE8(v16) )
  {
    sub_1802AC0F8(v12);
  }
  else if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  BYTE8(v16) = 0;
  *(_QWORD *)&v16 = 0LL;
  if ( v6 )
  {
    sub_1802AC0F8(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  BYTE8(v17) = 0;
  *(_QWORD *)&v17 = 0LL;
  if ( v7 >= 0 )
  {
    v14 = a1 + 16;
    if ( !a1 )
      v14 = 0LL;
    v7 = sub_18026427C((__int64)&v18, a1 + 128, v14, 3u, v3);
    v24 = v7;
  }
  if ( v19 )
    *v19 = 0;
  return (unsigned int)v7;
}
