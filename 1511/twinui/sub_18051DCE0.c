/*
 * XREFs of sub_18051DCE0 @ 0x18051DCE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051E338 @ 0x18051E338 (sub_18051E338.c)
 *     sub_18051EDA4 @ 0x18051EDA4 (sub_18051EDA4.c)
 */

__int64 __fastcall sub_18051DCE0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( a3 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 32LL))(a3, &v6);
    if ( v3 >= 0 )
    {
      if ( v6 == 37920 )
      {
        v3 = sub_18051EDA4(a1);
      }
      else if ( v6 != 37921 )
      {
        return (unsigned int)v3;
      }
      if ( v3 >= 0 )
        sub_18051E338(a1);
    }
  }
  return (unsigned int)v3;
}
