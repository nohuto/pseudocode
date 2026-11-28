/*
 * XREFs of sub_180225270 @ 0x180225270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_180225270(__int64 a1)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 16) + 56LL))(*(_QWORD *)(a1 + 16), &v2);
  return v2 != 0;
}
