/*
 * XREFs of sub_1801FFAE0 @ 0x1801FFAE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FFCAC @ 0x1801FFCAC (sub_1801FFCAC.c)
 *     sub_1803CE3A8 @ 0x1803CE3A8 (sub_1803CE3A8.c)
 */

__int64 __fastcall sub_1801FFAE0(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebx

  if ( (unsigned __int8)sub_1803CE3A8(a1, 0LL) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 136LL))(a1);
    if ( v3 >= 0 && InitOnceExecuteOnce(&stru_1807615D0, sub_180501280, 0LL, 0LL) )
      sub_1801FFCAC(a1);
  }
  else
  {
    v3 = -2147483635;
    RoOriginateError(2147483661LL, v2);
  }
  return (unsigned int)v3;
}
