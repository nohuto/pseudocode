/*
 * XREFs of sub_18024F8C4 @ 0x18024F8C4
 * Callers:
 *     sub_1802467FC @ 0x1802467FC (sub_1802467FC.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_18024F888 @ 0x18024F888 (sub_18024F888.c)
 */

char __fastcall sub_18024F8C4(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *Ptr; // rcx
  char v3; // bl
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 7, &v6);
  Ptr = (RTL_SRWLOCK *)a1[8].Ptr;
  if ( Ptr )
    v3 = sub_18024F888(Ptr);
  else
    v3 = 0;
  if ( !v3 )
  {
    v4 = (RTL_SRWLOCK *)a1[9].Ptr;
    if ( v4 )
      v3 = sub_18024F888(v4);
    else
      v3 = 0;
  }
  sub_180141DD8(&v6);
  return v3;
}
