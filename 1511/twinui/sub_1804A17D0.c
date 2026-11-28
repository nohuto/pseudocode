/*
 * XREFs of sub_1804A17D0 @ 0x1804A17D0
 * Callers:
 *     sub_1804A27B0 @ 0x1804A27B0 (sub_1804A27B0.c)
 *     sub_1804A46B0 @ 0x1804A46B0 (sub_1804A46B0.c)
 *     sub_1804A66CC @ 0x1804A66CC (sub_1804A66CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A17D0(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806218C8, a2);
}
