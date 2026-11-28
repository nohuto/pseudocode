/*
 * XREFs of sub_1804790E8 @ 0x1804790E8
 * Callers:
 *     sub_18047B618 @ 0x18047B618 (sub_18047B618.c)
 *     sub_18047CF60 @ 0x18047CF60 (sub_18047CF60.c)
 *     sub_18047D51C @ 0x18047D51C (sub_18047D51C.c)
 *     sub_180483250 @ 0x180483250 (sub_180483250.c)
 *     sub_180483D90 @ 0x180483D90 (sub_180483D90.c)
 *     sub_180484C9C @ 0x180484C9C (sub_180484C9C.c)
 *     sub_180486420 @ 0x180486420 (sub_180486420.c)
 *     sub_180486C30 @ 0x180486C30 (sub_180486C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804790E8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_1806CA290, a2);
}
