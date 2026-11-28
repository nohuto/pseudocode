/*
 * XREFs of sub_180313B30 @ 0x180313B30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033B50C @ 0x18033B50C (sub_18033B50C.c)
 */

__int64 __fastcall sub_180313B30(__int64 a1, unsigned int a2)
{
  *(_DWORD *)(a1 + 208) = a2;
  sub_18033B50C(a1 + 632, 2LL);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 40LL))(*(_QWORD *)(a1 + 248), a2);
}
