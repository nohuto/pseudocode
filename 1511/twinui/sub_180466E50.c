/*
 * XREFs of sub_180466E50 @ 0x180466E50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CE3A8 @ 0x1803CE3A8 (sub_1803CE3A8.c)
 *     sub_180466F50 @ 0x180466F50 (sub_180466F50.c)
 */

__int64 __fastcall sub_180466E50(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebx

  if ( sub_1803CE3A8(a1, 0) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 136LL))(a1);
    if ( v3 >= 0 && InitOnceExecuteOnce(&stru_1807615D0, (PINIT_ONCE_FN)sub_18041AFF0, 0LL, 0LL) )
      sub_180466F50(a1);
  }
  else
  {
    v3 = -2147483635;
    RoOriginateError(2147483661LL, v2);
  }
  return (unsigned int)v3;
}
