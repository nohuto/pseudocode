/*
 * XREFs of sub_1801EFA50 @ 0x1801EFA50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0214 @ 0x1801F0214 (sub_1801F0214.c)
 */

__int64 __fastcall sub_1801EFA50(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 32LL))(a3, &v6);
  if ( v4 >= 0 )
  {
    if ( v6 == 10617 )
      *(_DWORD *)(a1 + 56) = 1;
    else
      *(_DWORD *)(a1 + 56) = 3;
    sub_1801F0214(a1);
  }
  return (unsigned int)v4;
}
