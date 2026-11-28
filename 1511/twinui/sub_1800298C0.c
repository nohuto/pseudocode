/*
 * XREFs of sub_1800298C0 @ 0x1800298C0
 * Callers:
 *     sub_1800298B0 @ 0x1800298B0 (sub_1800298B0.c)
 * Callees:
 *     sub_180029C10 @ 0x180029C10 (sub_180029C10.c)
 *     sub_180029E90 @ 0x180029E90 (sub_180029E90.c)
 *     sub_180029EC0 @ 0x180029EC0 (sub_180029EC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800298C0(_QWORD *a1)
{
  __int64 (__fastcall *v1)(_QWORD, _QWORD, _QWORD); // rdi

  v1 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)a1[1] + 24LL);
  if ( v1 == sub_180029E90 )
    return sub_180029E90(a1[1], *a1, a1[2]);
  if ( v1 == sub_180029C10 )
    return sub_180029C10(a1[1], *a1, a1[2]);
  if ( v1 == sub_180029EC0 )
    return sub_180029EC0(a1[1], *a1, a1[2]);
  return v1(a1[1], *a1, a1[2]);
}
