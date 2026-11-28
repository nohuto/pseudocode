/*
 * XREFs of sub_180340DAC @ 0x180340DAC
 * Callers:
 *     sub_18033FE50 @ 0x18033FE50 (sub_18033FE50.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032E954 @ 0x18032E954 (sub_18032E954.c)
 *     sub_180340550 @ 0x180340550 (sub_180340550.c)
 *     sub_180340A80 @ 0x180340A80 (sub_180340A80.c)
 *     sub_180340C48 @ 0x180340C48 (sub_180340C48.c)
 *     sub_1803410F0 @ 0x1803410F0 (sub_1803410F0.c)
 */

__int64 __fastcall sub_180340DAC(__int64 a1)
{
  unsigned int v1; // r15d
  __int64 v3; // r13
  char v4; // si
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 *v8; // rbp
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  if ( *(_QWORD *)(a1 + 120) == -1LL && *(_QWORD *)(a1 + 128) == -1LL )
  {
    sub_180340C48(a1);
  }
  else
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065AB70);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 256LL))(
      *(_QWORD *)(a1 + 48),
      *(_QWORD *)(*(_QWORD *)(a1 + 56) + 240LL));
    v3 = *(_QWORD *)(a1 + 56);
    sub_18032E954(v3);
    sub_1803410F0(a1, 0LL);
    v4 = 1;
    *(_QWORD *)(a1 + 56) = 0LL;
    sub_180340A80((char *)a1, 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 128LL))(*(_QWORD *)(a1 + 24), 0LL);
    v5 = *(_QWORD *)(a1 + 32);
    v10 = -1LL;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 320LL))(v5) )
      v6 = *(_QWORD *)(a1 + 128);
    else
      v6 = *(_QWORD *)(a1 + 120);
    v7 = *(_QWORD *)(a1 + 40);
    v10 = v6;
    if ( v6 != -1 )
      v4 = 0;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 40LL))(v7, 25LL);
    sub_180340550((_QWORD *)(a1 + 64));
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 104LL))(*(_QWORD *)(a1 + 24), v3);
    v8 = &v10;
    if ( v4 )
      v8 = 0LL;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 48) + 152LL))(
           *(_QWORD *)(a1 + 48),
           *(_QWORD *)(v3 + 240),
           v8);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 200LL))(*(_QWORD *)(a1 + 24));
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065BB20);
  }
  return v1;
}
