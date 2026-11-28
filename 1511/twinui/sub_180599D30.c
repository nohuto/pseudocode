/*
 * XREFs of sub_180599D30 @ 0x180599D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180599D30(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 40);
  result = 2147943568LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    sub_180007414((_QWORD *)(a1 + 40));
    *a2 = *v2;
    return 0LL;
  }
  return result;
}
