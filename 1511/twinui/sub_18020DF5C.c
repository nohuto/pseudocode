/*
 * XREFs of sub_18020DF5C @ 0x18020DF5C
 * Callers:
 *     sub_18020A8A0 @ 0x18020A8A0 (sub_18020A8A0.c)
 *     sub_18020A9CC @ 0x18020A9CC (sub_18020A9CC.c)
 *     sub_18020AB98 @ 0x18020AB98 (sub_18020AB98.c)
 *     sub_18020AE70 @ 0x18020AE70 (sub_18020AE70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020C760 @ 0x18020C760 (sub_18020C760.c)
 */

__int64 __fastcall sub_18020DF5C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = sub_18020C760(a1);
  if ( (int)result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 16))(
             *(_QWORD *)(a1 + 16),
             dword_18061FF40,
             a3);
  return result;
}
