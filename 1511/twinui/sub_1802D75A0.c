/*
 * XREFs of sub_1802D75A0 @ 0x1802D75A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D75A0(__int64 a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(a1 + 168) + 64LL))(
    *(_QWORD *)(a1 + 168),
    1LL,
    0LL,
    &v3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 152) + 352LL))(*(_QWORD *)(a1 + 152));
  (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 168) + 72LL))(*(_QWORD *)(a1 + 168), &v3);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 912LL))(*(_QWORD *)(a1 + 168));
}
