/*
 * XREFs of sub_18037AF70 @ 0x18037AF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18037AF70(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64))
{
  __int64 v2; // rdi

  v2 = a1 + 88;
  sub_180008184((__int64 *)(a1 + 88));
  return (**a2)(a2, &unk_1806BD180, v2);
}
