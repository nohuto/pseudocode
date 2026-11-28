/*
 * XREFs of sub_18051DC90 @ 0x18051DC90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051DC90(__int64 a1, __int64 a2)
{
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 16) + 48LL));
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
