/*
 * XREFs of sub_18002113C @ 0x18002113C
 * Callers:
 *     sub_180021300 @ 0x180021300 (sub_180021300.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002113C(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rsi

  v1 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_1805F2410;
  *(_QWORD *)(a1 + 8) = &off_1805F2438;
  sub_18009DAEC(a1 + 16);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v3 = qword_18075FC18;
  *(_QWORD *)(a1 + 72) = v1;
  *(_QWORD *)a1 = &off_1805F2410;
  *v1 = &off_1805F23C8;
  *(_QWORD *)a1 = off_1805F2398;
  *v1 = off_1805F2350;
  *(_DWORD *)(a1 + 92) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
