/*
 * XREFs of sub_1803F00E0 @ 0x1803F00E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F00E0(__int64 a1, __int64 a2, int a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 96LL))(
           a2,
           0LL,
           (unsigned int)(a3 != 5) + 7);
}
