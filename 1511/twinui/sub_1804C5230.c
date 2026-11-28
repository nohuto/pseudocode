/*
 * XREFs of sub_1804C5230 @ 0x1804C5230
 * Callers:
 *     sub_1804C2360 @ 0x1804C2360 (sub_1804C2360.c)
 *     sub_1804D12B0 @ 0x1804D12B0 (sub_1804D12B0.c)
 *     sub_1805D4774 @ 0x1805D4774 (sub_1805D4774.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C3F68 @ 0x1804C3F68 (sub_1804C3F68.c)
 */

__int64 __fastcall sub_1804C5230(_QWORD *a1)
{
  unsigned int v2; // edi
  void *v3; // rcx
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  sub_1800C6098((__int64)&stru_18075FAB8, (__int64)&v5);
  if ( qword_180760C08 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180760C08 + 8LL))(qword_180760C08);
  else
    v2 = sub_1804C3F68(v3);
  *a1 = qword_180760C08;
  sub_18014542C(&v5);
  return v2;
}
