/*
 * XREFs of sub_18043FEF0 @ 0x18043FEF0
 * Callers:
 *     sub_18043E4FC @ 0x18043E4FC (sub_18043E4FC.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203E58 @ 0x180203E58 (sub_180203E58.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18043FEF0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = &off_1806581A0;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 1LL;
  *(_QWORD *)a1 = off_18068D850;
  *(_QWORD *)(a1 + 8) = off_18068D7F8;
  *(_QWORD *)(a1 + 16) = off_18068D818;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = off_18068DC98;
  *(_QWORD *)(a1 + 8) = off_18068DB30;
  *(_QWORD *)(a1 + 16) = off_18068DB50;
  *(_QWORD *)(a1 + 56) = a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AED0);
  sub_180203E58(0x1388u, (_QWORD *)(a1 + 64));
  return a1;
}
