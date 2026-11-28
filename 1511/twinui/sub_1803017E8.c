/*
 * XREFs of sub_1803017E8 @ 0x1803017E8
 * Callers:
 *     sub_1802FCBE0 @ 0x1802FCBE0 (sub_1802FCBE0.c)
 *     sub_1802FD8B0 @ 0x1802FD8B0 (sub_1802FD8B0.c)
 * Callees:
 *     sub_180301650 @ 0x180301650 (sub_180301650.c)
 *     sub_180301A4C @ 0x180301A4C (sub_180301A4C.c)
 */

__int64 __fastcall sub_1803017E8(_QWORD *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = a3;
  *a4 = 0;
  result = sub_180301A4C();
  if ( (int)result < 0 || (result = sub_180301650(a1, &v7, (__int64)a1, &v8), (int)result < 0) )
  {
    if ( (_DWORD)result == -2147319765 )
    {
      *a4 = 0;
      return 0LL;
    }
  }
  else
  {
    *a4 = 1;
  }
  return result;
}
