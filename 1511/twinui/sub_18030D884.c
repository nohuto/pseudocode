/*
 * XREFs of sub_18030D884 @ 0x18030D884
 * Callers:
 *     sub_18030BAC0 @ 0x18030BAC0 (sub_18030BAC0.c)
 *     sub_1803413D8 @ 0x1803413D8 (sub_1803413D8.c)
 *     sub_18034A410 @ 0x18034A410 (sub_18034A410.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030D884(int *a1, __int64 a2)
{
  int v2; // r8d
  _QWORD *v3; // rcx
  __int64 result; // rax
  unsigned int v5; // r8d

  v2 = *a1;
  if ( (*a1 & 0x10000000) != 0 )
    v3 = (_QWORD *)*((_QWORD *)a1 + 1);
  else
    v3 = a1 + 2;
  result = 0LL;
  v5 = v2 & 0xFFFFFFF;
  if ( !v5 )
    return 0xFFFFFFFFLL;
  while ( *v3 != a2 )
  {
    result = (unsigned int)(result + 1);
    ++v3;
    if ( (unsigned int)result >= v5 )
      return 0xFFFFFFFFLL;
  }
  return result;
}
