/*
 * XREFs of sub_1802FCBE0 @ 0x1802FCBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802FD2B4 @ 0x1802FD2B4 (sub_1802FD2B4.c)
 *     sub_1802FD348 @ 0x1802FD348 (sub_1802FD348.c)
 *     sub_1803017E8 @ 0x1803017E8 (sub_1803017E8.c)
 */

__int64 __fastcall sub_1802FCBE0(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 result; // rax
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  *a4 = 0;
  result = sub_1802FD2B4();
  if ( (int)result >= 0 )
  {
    result = sub_1802FD348(a1, a3, &v9);
    if ( (int)result >= 0 )
      return sub_1803017E8(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8 * v9), a2, a3, a4);
  }
  if ( (_DWORD)result == -2147319765 )
  {
    result = 0LL;
    *a4 = 0;
  }
  return result;
}
