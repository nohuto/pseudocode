/*
 * XREFs of sub_18025AF64 @ 0x18025AF64
 * Callers:
 *     sub_18025AFB8 @ 0x18025AFB8 (sub_18025AFB8.c)
 *     sub_18025B828 @ 0x18025B828 (sub_18025B828.c)
 *     sub_180400FD0 @ 0x180400FD0 (sub_180400FD0.c)
 *     sub_1804018E0 @ 0x1804018E0 (sub_1804018E0.c)
 *     sub_1804C330C @ 0x1804C330C (sub_1804C330C.c)
 *     sub_1804F4A38 @ 0x1804F4A38 (sub_1804F4A38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18025AF64(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806AAE88, a2);
}
