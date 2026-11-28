/*
 * XREFs of sub_180401520 @ 0x180401520
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180402204 @ 0x180402204 (sub_180402204.c)
 */

__int64 __fastcall sub_180401520(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 48LL))(a3, a1 + 24);
  sub_180402204(a1 - 24);
  SetEvent(*(HANDLE *)(a1 + 16));
  return 0LL;
}
