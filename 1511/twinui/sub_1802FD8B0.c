/*
 * XREFs of sub_1802FD8B0 @ 0x1802FD8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802FD510 @ 0x1802FD510 (sub_1802FD510.c)
 *     sub_1802FDB94 @ 0x1802FDB94 (sub_1802FDB94.c)
 *     sub_1802FDDDC @ 0x1802FDDDC (sub_1802FDDDC.c)
 *     sub_1803017E8 @ 0x1803017E8 (sub_1803017E8.c)
 */

__int64 __fastcall sub_1802FD8B0(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v8; // rcx
  int v9; // ebx
  unsigned __int64 v11[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = a3;
  v13 = 0LL;
  *a4 = 0;
  sub_180008184(&v13);
  v9 = sub_1802FDDDC(a1, a2, a3, &v13);
  if ( v9 >= 0 )
  {
    if ( (unsigned __int8)sub_1802FDB94(v8, v13) )
    {
      v11[0] = 0LL;
      v9 = sub_1802FD510((_QWORD *)(a1 + 88), &v12, a1, v11);
      if ( v9 >= 0 )
        *a4 = 1;
    }
    else
    {
      v9 = sub_1803017E8(*(_QWORD *)(a1 + 56), a2, a3, a4);
    }
  }
  sub_180008184(&v13);
  return (unsigned int)v9;
}
