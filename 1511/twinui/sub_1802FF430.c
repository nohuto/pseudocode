/*
 * XREFs of sub_1802FF430 @ 0x1802FF430
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1802FF478 @ 0x1802FF478 (sub_1802FF478.c)
 */

__int64 __fastcall sub_1802FF430(__int64 a1, int a2, volatile signed __int32 *a3)
{
  __int64 v4; // rdx
  volatile signed __int32 *v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v6 = a3;
  sub_180006B9C(&v6);
  LODWORD(a1) = sub_1802FF478(a1 + 8, v4, &v7, &v6);
  sub_1800B27BC(&v6);
  return (unsigned int)a1;
}
