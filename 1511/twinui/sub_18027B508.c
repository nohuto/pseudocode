/*
 * XREFs of sub_18027B508 @ 0x18027B508
 * Callers:
 *     sub_18027D314 @ 0x18027D314 (sub_18027D314.c)
 *     sub_18027D434 @ 0x18027D434 (sub_18027D434.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027B508(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B1310, a2);
}
