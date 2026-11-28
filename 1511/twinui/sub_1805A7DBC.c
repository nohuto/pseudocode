/*
 * XREFs of sub_1805A7DBC @ 0x1805A7DBC
 * Callers:
 *     sub_1805A7684 @ 0x1805A7684 (sub_1805A7684.c)
 * Callees:
 *     sub_1805A6318 @ 0x1805A6318 (sub_1805A6318.c)
 */

_BOOL8 __fastcall sub_1805A7DBC(__int64 a1)
{
  bool v1; // zf
  _BOOL8 result; // rax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 **v8; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 216) == 0LL;
  v7 = &v6;
  v6 = a1;
  v8 = &v7;
  result = 1LL;
  if ( !v1 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *(_DWORD *)(a1 + 204) )
        break;
      v5 = *(_QWORD *)(a1 + 216) + 16LL * v4;
      if ( *(_DWORD *)v5 == 1 )
        result = sub_1805A6318(&v8, (unsigned int *)(v5 + 4), (_QWORD *)(v5 + 8));
      ++v4;
    }
    while ( result );
  }
  return result;
}
