/*
 * XREFs of sub_180317C04 @ 0x180317C04
 * Callers:
 *     sub_180312A20 @ 0x180312A20 (sub_180312A20.c)
 *     sub_180312BD0 @ 0x180312BD0 (sub_180312BD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180317C04(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 248) + 352LL))(
             *(_QWORD *)(a1 + 248),
             a2,
             2LL);
  *a3 = -1;
  return result;
}
