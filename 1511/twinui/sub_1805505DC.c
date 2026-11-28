/*
 * XREFs of sub_1805505DC @ 0x1805505DC
 * Callers:
 *     sub_180455860 @ 0x180455860 (sub_180455860.c)
 *     sub_180455DD8 @ 0x180455DD8 (sub_180455DD8.c)
 *     sub_180550680 @ 0x180550680 (sub_180550680.c)
 *     sub_180564FC8 @ 0x180564FC8 (sub_180564FC8.c)
 *     sub_180566754 @ 0x180566754 (sub_180566754.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     InitOnceExecuteOnce @ 0x18014BE52 (InitOnceExecuteOnce.c)
 *     sub_180550414 @ 0x180550414 (sub_180550414.c)
 */

__int64 __fastcall sub_1805505DC(__int64 a1, _DWORD *a2, int *a3)
{
  __int64 result; // rax
  int v7; // ecx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  if ( InitOnceExecuteOnce(&stru_1807627C0, (PINIT_ONCE_FN)sub_180550490, 0LL, 0LL)
    && a1
    && (unsigned __int8)IsChildWindowDpiMessageEnabled(a1) )
  {
    result = GetWindowDPI_0(a1);
    v7 = result;
  }
  else
  {
    sub_180550414((int *)&v8, &v9);
    result = v8;
    v7 = v9;
  }
  if ( a2 )
    *a2 = result;
  if ( a3 )
    *a3 = v7;
  return result;
}
