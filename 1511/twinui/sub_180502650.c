/*
 * XREFs of sub_180502650 @ 0x180502650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CE3A8 @ 0x1803CE3A8 (sub_1803CE3A8.c)
 *     sub_1805026D0 @ 0x1805026D0 (sub_1805026D0.c)
 */

__int64 __fastcall sub_180502650(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebx

  if ( sub_1803CE3A8(a1, 0) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 136LL))(a1);
    if ( v3 >= 0 && InitOnceExecuteOnce(&stru_1807615D0, (PINIT_ONCE_FN)sub_180501280, 0LL, 0LL) )
      sub_1805026D0(a1);
  }
  else
  {
    v3 = -2147483635;
    RoOriginateError(2147483661LL, v2);
  }
  return (unsigned int)v3;
}
