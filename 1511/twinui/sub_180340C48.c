/*
 * XREFs of sub_180340C48 @ 0x180340C48
 * Callers:
 *     sub_18033FDD0 @ 0x18033FDD0 (sub_18033FDD0.c)
 *     sub_18033FE50 @ 0x18033FE50 (sub_18033FE50.c)
 *     sub_180340DAC @ 0x180340DAC (sub_180340DAC.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032E954 @ 0x18032E954 (sub_18032E954.c)
 *     sub_180340550 @ 0x180340550 (sub_180340550.c)
 *     sub_180340A80 @ 0x180340A80 (sub_180340A80.c)
 *     sub_1803410F0 @ 0x1803410F0 (sub_1803410F0.c)
 */

__int64 __fastcall sub_180340C48(__int64 a1)
{
  __int64 v2; // rdi

  if ( *(_QWORD *)(a1 + 56) )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065AFB0);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 256LL))(
      *(_QWORD *)(a1 + 48),
      *(_QWORD *)(*(_QWORD *)(a1 + 56) + 240LL));
    sub_180340A80((char *)a1, 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 128LL))(*(_QWORD *)(a1 + 24), 0LL);
    sub_180340550((_QWORD *)(a1 + 64));
    sub_18032E954(*(_QWORD *)(a1 + 56));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 104LL))(
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 56));
    sub_1803410F0(a1, 0LL);
    v2 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 96LL))(
      v2,
      *(unsigned int *)(a1 + 152),
      0LL,
      0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 144LL))(*(_QWORD *)(a1 + 24));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 200LL))(*(_QWORD *)(a1 + 24));
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065B4D0);
  }
  return 0LL;
}
