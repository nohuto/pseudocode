/*
 * XREFs of sub_1802C0460 @ 0x1802C0460
 * Callers:
 *     sub_1802C69C8 @ 0x1802C69C8 (sub_1802C69C8.c)
 * Callees:
 *     sub_1802C2DB0 @ 0x1802C2DB0 (sub_1802C2DB0.c)
 *     sub_1802C4B84 @ 0x1802C4B84 (sub_1802C4B84.c)
 */

__int64 __fastcall sub_1802C0460(__int64 a1, int a2, __int64 a3, int a4, _QWORD *a5)
{
  int v6; // esi
  int v8; // ebx
  __int64 result; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v6 = a3;
  v8 = a1;
  if ( *(_QWORD *)(a1 + 8) )
    goto LABEL_5;
  LOBYTE(a3) = 1;
  result = sub_1802C2DB0(a1, *(unsigned int *)(a1 + 24), a3, &v10);
  if ( (int)result < 0 )
    return result;
  if ( !(_BYTE)v10 )
    return 2147942414LL;
LABEL_5:
  result = sub_1802C4B84(v8, a2, v6, a4, (__int64)&v10);
  if ( (int)result >= 0 )
  {
    *a5 = v10;
    return 0LL;
  }
  return result;
}
