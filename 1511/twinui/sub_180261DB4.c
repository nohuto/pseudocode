/*
 * XREFs of sub_180261DB4 @ 0x180261DB4
 * Callers:
 *     sub_1802635D0 @ 0x1802635D0 (sub_1802635D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026198C @ 0x18026198C (sub_18026198C.c)
 */

__int64 __fastcall sub_180261DB4(__int64 a1, _DWORD *a2)
{
  sub_18026198C((_QWORD *)a1);
  *(_QWORD *)a1 = off_1806658B0;
  *(_QWORD *)(a1 + 8) = off_1806657D0;
  *(_QWORD *)(a1 + 16) = off_180665798;
  *(_QWORD *)(a1 + 24) = off_1806657F0;
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = a2[30];
  return a1;
}
