/*
 * XREFs of sub_1803EC0C0 @ 0x1803EC0C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EC0C0(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 2456) + 24LL))(
    *(_QWORD *)(a1 + 2456),
    &xmmword_1805EE448);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 2520) + 56LL))(*(_QWORD *)(a1 + 2520));
}
