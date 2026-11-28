/*
 * XREFs of sub_180284300 @ 0x180284300
 * Callers:
 *     sub_180284CFB @ 0x180284CFB (sub_180284CFB.c)
 * Callees:
 *     sub_1801408A4 @ 0x1801408A4 (sub_1801408A4.c)
 */

__int64 __fastcall sub_180284300(_BYTE *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    *(_DWORD *)(*(_QWORD *)a1 + 104LL) = 0;
    v2 = *(_QWORD *)a1;
    result = sub_1801408A4(*(_QWORD *)a1, a2);
    *(_QWORD *)(v2 + 96) = 0LL;
  }
  return result;
}
