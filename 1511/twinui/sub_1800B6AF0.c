/*
 * XREFs of sub_1800B6AF0 @ 0x1800B6AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B6AF0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rcx

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 64);
  if ( *v2 )
    return sub_1800B79AC(v2, &xmmword_1805F0A38, a2, 0LL);
  else
    return 2147942414LL;
}
