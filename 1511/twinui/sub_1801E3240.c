/*
 * XREFs of sub_1801E3240 @ 0x1801E3240
 * Callers:
 *     sub_1801DF76C @ 0x1801DF76C (sub_1801DF76C.c)
 * Callees:
 *     sub_1801E31C8 @ 0x1801E31C8 (sub_1801E31C8.c)
 */

__int64 __fastcall sub_1801E3240(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 result; // rax

  *(_QWORD *)(a1 + 12) = a2;
  v3 = a1 - (_QWORD)a3;
  v4 = 2LL;
  do
  {
    result = *a3;
    *(__int64 *)((char *)a3 + v3 + 24) = *a3;
    ++a3;
    --v4;
  }
  while ( v4 );
  if ( *(_QWORD *)(a1 + 64) )
    return sub_1801E31C8((_QWORD **)a1);
  return result;
}
