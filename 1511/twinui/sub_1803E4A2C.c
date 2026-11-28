/*
 * XREFs of sub_1803E4A2C @ 0x1803E4A2C
 * Callers:
 *     sub_1803E4970 @ 0x1803E4970 (sub_1803E4970.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801435A4 @ 0x1801435A4 (sub_1801435A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E4A2C(__int64 a1)
{
  __int64 *v1; // rsi

  v1 = (__int64 *)(a1 + 160);
  IUnknown_SetSite(*(IUnknown **)(a1 + 160), 0LL);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 24LL))(*v1, 0LL);
  sub_1800CE624(v1);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 168) + 24LL))(*(_QWORD *)(a1 + 168), 0LL);
  sub_1800CE624((__int64 *)(a1 + 168));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 24LL))(*(_QWORD *)(a1 + 152), 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 32LL))(*(_QWORD *)(a1 + 152), 0LL);
  sub_1800CE624((__int64 *)(a1 + 152));
  sub_1801435A4((volatile signed __int32 **)(a1 + 176));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 24LL))(*(_QWORD *)(a1 + 184), 0LL);
  return sub_1800CE624((__int64 *)(a1 + 184));
}
