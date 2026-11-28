/*
 * XREFs of sub_18042BDB0 @ 0x18042BDB0
 * Callers:
 *     sub_180435C50 @ 0x180435C50 (sub_180435C50.c)
 *     sub_180435EE0 @ 0x180435EE0 (sub_180435EE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042BDB0(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_180609118, a2);
}
