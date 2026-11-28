/*
 * XREFs of sub_18005AB04 @ 0x18005AB04
 * Callers:
 *     sub_18005976C @ 0x18005976C (sub_18005976C.c)
 *     sub_1803D96B0 @ 0x1803D96B0 (sub_1803D96B0.c)
 *     sub_18056150C @ 0x18056150C (sub_18056150C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005AB04(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_180612388, a2);
}
