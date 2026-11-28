/*
 * XREFs of sub_180365F1C @ 0x180365F1C
 * Callers:
 *     sub_180363924 @ 0x180363924 (sub_180363924.c)
 *     sub_180365A40 @ 0x180365A40 (sub_180365A40.c)
 *     sub_180365D18 @ 0x180365D18 (sub_180365D18.c)
 *     sub_180365DE0 @ 0x180365DE0 (sub_180365DE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180365F1C(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v4; // ebp
  unsigned int v5; // eax

  v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 24LL))(*a2);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 24LL))(*a3);
  if ( v5 == v4 )
    return 0LL;
  else
    return v5 < v4 ? 1 : -1;
}
