/*
 * XREFs of sub_180241B20 @ 0x180241B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18025A8FC @ 0x18025A8FC (sub_18025A8FC.c)
 */

__int64 __fastcall sub_180241B20(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A520);
  v5 = 0LL;
  sub_180008184(&v5);
  v3 = sub_18024635C(a1 - 80, &v5);
  if ( v3 >= 0 )
  {
    LOBYTE(v2) = 1;
    sub_18025A8FC(v5, v2);
  }
  sub_180008184(&v5);
  return (unsigned int)v3;
}
