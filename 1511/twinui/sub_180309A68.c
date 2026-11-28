/*
 * XREFs of sub_180309A68 @ 0x180309A68
 * Callers:
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 *     sub_180316C5C @ 0x180316C5C (sub_180316C5C.c)
 *     sub_1803193D0 @ 0x1803193D0 (sub_1803193D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180309A68(_QWORD *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rax

  v4 = a1[1];
  v5 = 0LL;
  *a4 = 0LL;
  if ( !v4 )
    return 2147647531LL;
  while ( *(_QWORD *)(*a1 + 8 * v5) != *a3 )
  {
    if ( ++v5 >= v4 )
      return 2147647531LL;
  }
  *a4 = v5;
  return 0LL;
}
