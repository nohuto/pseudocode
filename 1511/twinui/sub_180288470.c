/*
 * XREFs of sub_180288470 @ 0x180288470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180288470(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 32) )
  {
    sub_180007414((_QWORD *)(a1 + 32));
    *a2 = *v2;
  }
  return 0LL;
}
