/*
 * XREFs of sub_18033B0E4 @ 0x18033B0E4
 * Callers:
 *     sub_18030EF10 @ 0x18030EF10 (sub_18030EF10.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802D4FCC @ 0x1802D4FCC (sub_1802D4FCC.c)
 *     sub_1802F0274 @ 0x1802F0274 (sub_1802F0274.c)
 *     sub_18033AE4C @ 0x18033AE4C (sub_18033AE4C.c)
 *     sub_18033AED4 @ 0x18033AED4 (sub_18033AED4.c)
 *     sub_18033B6A0 @ 0x18033B6A0 (sub_18033B6A0.c)
 *     sub_18033B7A4 @ 0x18033B7A4 (sub_18033B7A4.c)
 */

__int64 __fastcall sub_18033B0E4(_QWORD *a1)
{
  int v2; // eax
  int v3; // esi
  int v4; // eax
  __int64 v5; // rcx
  unsigned __int64 i; // rbx
  int v7; // r15d
  DWORD TickCount; // eax
  int v9; // eax
  __int64 v10; // rdi
  _BOOL8 v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int128 v28; // [rsp+80h] [rbp-80h] BYREF
  __int128 v29; // [rsp+90h] [rbp-70h]
  _QWORD *v30; // [rsp+A0h] [rbp-60h]
  __int128 *v31; // [rsp+A8h] [rbp-58h] BYREF
  __int128 **v32; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v33; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v34; // [rsp+C8h] [rbp-38h]
  _QWORD *v35; // [rsp+D8h] [rbp-28h]
  _QWORD v36[12]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v37[12]; // [rsp+140h] [rbp+40h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B150);
  v2 = *((_DWORD *)a1 + 48);
  v3 = 0;
  if ( v2 > 0 )
    *((_DWORD *)a1 + 48) = v2 - 1;
  v24 = 0LL;
  *((_QWORD *)&v33 + 1) = &v24;
  v4 = 0;
  *(_QWORD *)&v34 = &v20;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  *(_QWORD *)&v33 = a1;
  if ( a1[23] )
  {
    v5 = a1[23];
    v28 = v33;
    *(_QWORD *)&v29 = v34;
    sub_18033AE4C(v5, (__int64)&v28);
    v4 = v25;
  }
  sub_18033B7A4((_DWORD)a1, (unsigned int)&v24, v4, 0, (__int64)&v17);
  for ( i = 0LL; i < v21; ++i )
    sub_1802F0274(a1 + 23, v20 + 4 * i);
  v18 = 0;
  v17 = 0;
  v7 = 0;
  sub_180132484(
    v37,
    32LL,
    3,
    (__int64 (__fastcall *)(_QWORD *))std::_Vector_val<std::_Simple_types<void *>>::_Vector_val<std::_Simple_types<void *>>);
  sub_180132484(
    v36,
    32LL,
    3,
    (__int64 (__fastcall *)(_QWORD *))std::_Vector_val<std::_Simple_types<void *>>::_Vector_val<std::_Simple_types<void *>>);
  if ( !byte_180761CA0 )
  {
    TickCount = GetTickCount();
    srand(TickCount);
    byte_180761CA0 = 1;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 64LL))(*a1);
  v10 = a1[22];
  v19 = v9;
  *((_QWORD *)&v28 + 1) = &v19;
  *(_QWORD *)&v29 = &v24;
  *((_QWORD *)&v29 + 1) = v37;
  v30 = v36;
  *(_QWORD *)&v28 = a1;
  if ( !v10 )
    goto LABEL_19;
  v11 = 1LL;
  v31 = &v33;
  v33 = v28;
  v32 = &v31;
  v35 = v30;
  v34 = v29;
  if ( !*(_QWORD *)(v10 + 16) )
    goto LABEL_19;
  v12 = 0;
  do
  {
    if ( v12 >= *(_DWORD *)(v10 + 4) )
      break;
    v13 = *(_QWORD *)(v10 + 16);
    if ( *(_DWORD *)(v13 + 12LL * v12) == 1 )
      v11 = sub_18033AED4((__int64)&v32, (_DWORD *)(v13 + 4 + 12LL * v12));
    ++v12;
  }
  while ( v11 );
  if ( v11 )
  {
LABEL_19:
    v14 = rand();
    sub_18033B6A0((_DWORD)a1, v14 % 3 + 1, (unsigned int)v37, 0, (__int64)&v17);
    v15 = rand();
    sub_18033B6A0((_DWORD)a1, v15 % 3 + 1, (unsigned int)v36, 1, (__int64)&v18);
    v3 = v18;
    v7 = v17;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1802D4FCC(v11, &stru_18065B840, v3, v7);
  sub_1801231A8((__int64)v36, 32LL, 3, (__int64 (__fastcall *)(__int64))sub_1802A3FC0);
  sub_1801231A8((__int64)v37, 32LL, 3, (__int64 (__fastcall *)(__int64))sub_1802A3FC0);
  sub_1801E312C((__int64)&v20);
  sub_1801E312C((__int64)&v24);
  return 0LL;
}
