/*
 * XREFs of sub_18041D8C0 @ 0x18041D8C0
 * Callers:
 *     sub_1801621E0 @ 0x1801621E0 (sub_1801621E0.c)
 *     sub_180162890 @ 0x180162890 (sub_180162890.c)
 *     sub_1801688D0 @ 0x1801688D0 (sub_1801688D0.c)
 *     sub_180207C20 @ 0x180207C20 (sub_180207C20.c)
 *     sub_18020E85C @ 0x18020E85C (sub_18020E85C.c)
 *     sub_1802BDB9C @ 0x1802BDB9C (sub_1802BDB9C.c)
 *     sub_1802BDD8C @ 0x1802BDD8C (sub_1802BDD8C.c)
 *     sub_1802BDF60 @ 0x1802BDF60 (sub_1802BDF60.c)
 *     sub_1802BEC80 @ 0x1802BEC80 (sub_1802BEC80.c)
 *     sub_1802BF100 @ 0x1802BF100 (sub_1802BF100.c)
 *     sub_1802BF644 @ 0x1802BF644 (sub_1802BF644.c)
 *     sub_1802C1638 @ 0x1802C1638 (sub_1802C1638.c)
 *     sub_1802C2710 @ 0x1802C2710 (sub_1802C2710.c)
 *     sub_180407D54 @ 0x180407D54 (sub_180407D54.c)
 *     sub_180407DB0 @ 0x180407DB0 (sub_180407DB0.c)
 *     sub_180407F7C @ 0x180407F7C (sub_180407F7C.c)
 *     sub_18041DC50 @ 0x18041DC50 (sub_18041DC50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18041D8C0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 7);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 7, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 80))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
