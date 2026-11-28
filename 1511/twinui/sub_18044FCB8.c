/*
 * XREFs of sub_18044FCB8 @ 0x18044FCB8
 * Callers:
 *     sub_18045C714 @ 0x18045C714 (sub_18045C714.c)
 *     sub_18057331C @ 0x18057331C (sub_18057331C.c)
 *     sub_18057554C @ 0x18057554C (sub_18057554C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18044FCB8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806CA3E8, a2);
}
