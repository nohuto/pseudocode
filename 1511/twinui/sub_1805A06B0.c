/*
 * XREFs of sub_1805A06B0 @ 0x1805A06B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805C6404 @ 0x1805C6404 (sub_1805C6404.c)
 *     sub_1805C6514 @ 0x1805C6514 (sub_1805C6514.c)
 */

_DWORD *__fastcall sub_1805A06B0(__int64 a1, int a2)
{
  __int64 v2; // rbx
  _DWORD *result; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v2 = a1 + 48;
  result = (_DWORD *)sub_1805C6404(a1 + 48);
  if ( (int)result >= 0 )
  {
    result = (_DWORD *)sub_1805C6514(*(_QWORD *)(v2 + 16), *(unsigned int *)(v2 + 4), &v4);
    if ( *result == 1 )
    {
      *result = 2;
      ++*(_DWORD *)(v2 + 8);
      --*(_DWORD *)v2;
    }
  }
  return result;
}
