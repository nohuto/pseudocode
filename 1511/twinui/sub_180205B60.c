/*
 * XREFs of sub_180205B60 @ 0x180205B60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DCD8C @ 0x1801DCD8C (sub_1801DCD8C.c)
 */

__int64 __fastcall sub_180205B60(__int64 a1, volatile signed __int32 *a2)
{
  int v4; // ebx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v6);
  if ( v4 >= 0 )
  {
    if ( v6 )
    {
      v4 = 0;
      sub_1801DCD8C(a1 - 104, 1, a2);
    }
    else
    {
      return (unsigned int)-2147019873;
    }
  }
  return (unsigned int)v4;
}
