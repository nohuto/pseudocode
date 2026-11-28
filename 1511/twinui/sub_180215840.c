/*
 * XREFs of sub_180215840 @ 0x180215840
 * Callers:
 *     sub_18021695C @ 0x18021695C (sub_18021695C.c)
 *     sub_1802B6094 @ 0x1802B6094 (sub_1802B6094.c)
 *     sub_1802B6428 @ 0x1802B6428 (sub_1802B6428.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180215840(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806AAD70, a2);
}
