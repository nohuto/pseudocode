/*
 * XREFs of sub_180034CD4 @ 0x180034CD4
 * Callers:
 *     sub_180034854 @ 0x180034854 (sub_180034854.c)
 *     sub_18003492C @ 0x18003492C (sub_18003492C.c)
 *     sub_180034A18 @ 0x180034A18 (sub_180034A18.c)
 *     sub_180215BD0 @ 0x180215BD0 (sub_180215BD0.c)
 *     sub_1803D4834 @ 0x1803D4834 (sub_1803D4834.c)
 *     sub_1803DEA34 @ 0x1803DEA34 (sub_1803DEA34.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180034CD4(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_1805EF210, a2);
}
