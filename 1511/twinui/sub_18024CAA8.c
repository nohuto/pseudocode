/*
 * XREFs of sub_18024CAA8 @ 0x18024CAA8
 * Callers:
 *     sub_1802400D0 @ 0x1802400D0 (sub_1802400D0.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_18024A47C @ 0x18024A47C (sub_18024A47C.c)
 */

__int64 __fastcall sub_18024CAA8(RTL_SRWLOCK *a1, const WCHAR *a2, int *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // ebx
  LPCWCH v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v12; // [rsp+50h] [rbp+18h] BYREF

  sub_1800D4648(a1 + 21, &v12);
  v10 = a2;
  v8 = 0;
  if ( (int)sub_18024A47C(&a1[26].Ptr, v6, &v10, &v11) >= 0
    || (v10 = a2, (int)sub_18024A47C(&a1[30].Ptr, v7, &v10, &v11) >= 0) )
  {
    v8 = 1;
  }
  *a3 = v8;
  sub_180141DD8(&v12);
  return 0LL;
}
