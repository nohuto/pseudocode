/*
 * XREFs of sub_1805A7CAC @ 0x1805A7CAC
 * Callers:
 *     sub_1805A7684 @ 0x1805A7684 (sub_1805A7684.c)
 *     sub_1805A79FC @ 0x1805A79FC (sub_1805A79FC.c)
 * Callees:
 *     sub_1805A6368 @ 0x1805A6368 (sub_1805A6368.c)
 */

__int64 __fastcall sub_1805A7CAC(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax
  unsigned int v4; // ebx
  _DWORD *v5; // rdx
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
      v5 = (_DWORD *)(*(_QWORD *)(a1 + 216) + 16LL * v4);
      if ( *v5 == 1 )
        result = sub_1805A6368(&v8, v5 + 1);
      ++v4;
    }
    while ( (_DWORD)result );
  }
  return result;
}
