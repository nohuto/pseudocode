/*
 * XREFs of sub_1805A99A8 @ 0x1805A99A8
 * Callers:
 *     sub_1805A8960 @ 0x1805A8960 (sub_1805A8960.c)
 *     sub_1805A92C0 @ 0x1805A92C0 (sub_1805A92C0.c)
 *     sub_1805A9370 @ 0x1805A9370 (sub_1805A9370.c)
 *     sub_1805A9650 @ 0x1805A9650 (sub_1805A9650.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A90A8 @ 0x1805A90A8 (sub_1805A90A8.c)
 *     sub_1805A9A28 @ 0x1805A9A28 (sub_1805A9A28.c)
 */

__int64 __fastcall sub_1805A99A8(__int64 a1, unsigned int a2, int a3)
{
  int v6; // ebx

  v6 = sub_1805A90A8(a1);
  if ( v6 >= 0 )
  {
    if ( a3 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 112) + 48LL))(
                             *(_QWORD *)(a1 + 112),
                             a2);
    if ( (unsigned __int8)sub_1805A9A28(a1) )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 112) + 40LL))(
                             *(_QWORD *)(a1 + 112),
                             a2);
  }
  return (unsigned int)v6;
}
