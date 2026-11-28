/*
 * XREFs of sub_180478530 @ 0x180478530
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180478530(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 384) + 48LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 384) + 48LL),
           a2,
           a3);
}
