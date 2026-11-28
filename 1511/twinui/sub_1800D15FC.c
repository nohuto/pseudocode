/*
 * XREFs of sub_1800D15FC @ 0x1800D15FC
 * Callers:
 *     sub_1800CF830 @ 0x1800CF830 (sub_1800CF830.c)
 * Callees:
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800C769C @ 0x1800C769C (sub_1800C769C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D15FC(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v3; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657F20;
  *(_QWORD *)a1 = off_1805F38D8;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1805F3910;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_BYTE *)(a1 + 88) = 0;
  v3 = sub_1800C769C();
  sub_1800A399C(a1 + 96, v3[1], (__int64)"WindowArrangementHotkeyMode");
  *(_QWORD *)(a1 + 96) = off_1805F12E0;
  return a1;
}
