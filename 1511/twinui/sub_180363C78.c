/*
 * XREFs of sub_180363C78 @ 0x180363C78
 * Callers:
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 * Callees:
 *     sub_180363CC8 @ 0x180363CC8 (sub_180363CC8.c)
 *     sub_180365D18 @ 0x180365D18 (sub_180365D18.c)
 */

__int64 __fastcall sub_180363C78(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 104) )
    return sub_180365D18(*(_QWORD *)(a1 + 104), a2);
  result = *(_QWORD *)(a1 + 72) ? 2147500037LL : sub_180363CC8(a1, 0LL, 0LL);
  if ( (int)result >= 0 )
    return sub_180365D18(*(_QWORD *)(a1 + 104), a2);
  return result;
}
