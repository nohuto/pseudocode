/*
 * XREFs of sub_1805C48B8 @ 0x1805C48B8
 * Callers:
 *     sub_1805C47C4 @ 0x1805C47C4 (sub_1805C47C4.c)
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1805C42AC @ 0x1805C42AC (sub_1805C42AC.c)
 */

_UNKNOWN **__fastcall sub_1805C48B8(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4,
        char a5,
        unsigned int a6,
        unsigned int a7)
{
  _UNKNOWN **result; // rax
  unsigned int i; // ebx
  __int64 v12; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v14; // [rsp+40h] [rbp+18h] BYREF

  result = &retaddr;
  v14 = a3;
  for ( i = a6; i < a7; ++i )
  {
    result = (_UNKNOWN **)sub_1805C42AC(a4, &v14);
    if ( !(_BYTE)result )
      break;
    if ( a5 )
      v12 = *(_QWORD *)(a1 + 72);
    else
      v12 = *(_QWORD *)(a1 + 80);
    result = (_UNKNOWN **)sub_180144320(v12, i);
    if ( result )
    {
      result = (_UNKNOWN **)sub_1802EDD78(a2, (__int64)result);
      ++*a4;
    }
  }
  return result;
}
