/*
 * XREFs of sub_1802827B4 @ 0x1802827B4
 * Callers:
 *     sub_180282878 @ 0x180282878 (sub_180282878.c)
 *     sub_180282FB8 @ 0x180282FB8 (sub_180282FB8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802827B4(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, &dword_180621070, a2);
}
