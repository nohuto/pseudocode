/*
 * XREFs of sub_18001B150 @ 0x18001B150
 * Callers:
 *     sub_18001AB68 @ 0x18001AB68 (sub_18001AB68.c)
 * Callees:
 *     sub_18001B300 @ 0x18001B300 (sub_18001B300.c)
 *     sub_18001C390 @ 0x18001C390 (sub_18001C390.c)
 *     sub_1800DAAC0 @ 0x1800DAAC0 (sub_1800DAAC0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__m128i *__fastcall sub_18001B150(__int64 a1, __m128i *a2)
{
  __int64 (*v4)(void); // rbx
  __int64 v5; // rdi
  char v6; // al
  char v7; // r8
  __int32 v8; // edx
  int v9; // ecx
  char v10; // cl
  __int32 v11; // eax
  __int32 v12; // ecx
  __m128i v14; // [rsp+20h] [rbp-30h]
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF

  v4 = *(__int64 (**)(void))(*(_QWORD *)a1 + 48LL);
  if ( v4 == sub_1800DAAC0 )
    sub_1800DAAC0();
  else
    ((void (__fastcall *)(__int64, __m128i *))v4)(a1, a2);
  if ( (unsigned __int8)sub_18001B300(*(unsigned int *)(a1 + 40)) )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v15 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 88LL))(v5, &v15) >= 0 )
    {
      v6 = sub_18001C390(*(unsigned int *)(a1 + 40));
      v7 = v6;
      v8 = HIDWORD(a2->m128i_i64[0]);
      v9 = _mm_cvtsi128_si32(*a2);
      if ( (v6 & 1) != 0 )
        v9 = v15;
      v14.m128i_i32[0] = v9;
      v10 = v6;
      v11 = a2->m128i_i64[1];
      if ( (v10 & 2) != 0 )
        v11 = DWORD2(v15);
      v12 = HIDWORD(*(unsigned __int128 *)a2);
      if ( (v7 & 4) != 0 )
        v8 = DWORD1(v15);
      v14.m128i_i32[2] = v11;
      if ( (v7 & 8) != 0 )
        v12 = HIDWORD(v15);
      v14.m128i_i32[3] = v12;
      v14.m128i_i32[1] = v8;
      *a2 = v14;
    }
  }
  return a2;
}
