/*
 * XREFs of sub_180262C80 @ 0x180262C80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180262C80(__int64 a1, __int64 a2)
{
  return (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64))(a1 + 56))(
           *(_QWORD *)(a1 + 56),
           &xmmword_180620E68,
           a2);
}
