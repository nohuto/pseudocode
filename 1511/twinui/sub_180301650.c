/*
 * XREFs of sub_180301650 @ 0x180301650
 * Callers:
 *     sub_1802FC514 @ 0x1802FC514 (sub_1802FC514.c)
 *     sub_1803014F8 @ 0x1803014F8 (sub_1803014F8.c)
 *     sub_1803017E8 @ 0x1803017E8 (sub_1803017E8.c)
 * Callees:
 *     sub_1802FC86C @ 0x1802FC86C (sub_1802FC86C.c)
 *     sub_180301570 @ 0x180301570 (sub_180301570.c)
 */

__int64 __fastcall sub_180301650(_QWORD *a1, __int64 *a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v5; // rax
  unsigned int v8; // esi
  int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = a3;
  *a4 = 0LL;
  v5 = a1[1];
  v8 = -2147319765;
  if ( v5 )
  {
    v9 = sub_1802FC86C((__int64)&v12, *(_QWORD *)(*a1 + 8 * v5 - 8), *a2);
    if ( v9 )
    {
      if ( v9 >= 0 )
        return (unsigned int)sub_180301570(a1, a2, v12, a4);
      v10 = a1[1];
    }
    else
    {
      v8 = 0;
      v10 = a1[1] - 1LL;
    }
    *a4 = v10;
  }
  return v8;
}
