/*
 * XREFs of sub_180363E48 @ 0x180363E48
 * Callers:
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 * Callees:
 *     sub_180363CC8 @ 0x180363CC8 (sub_180363CC8.c)
 *     sub_180365DE0 @ 0x180365DE0 (sub_180365DE0.c)
 */

__int64 __fastcall sub_180363E48(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 104) )
    return sub_180365DE0(*(_QWORD *)(a1 + 104), a2);
  result = *(_QWORD *)(a1 + 72) ? 2147500037LL : sub_180363CC8(a1, 0, 0LL);
  if ( (int)result >= 0 )
    return sub_180365DE0(*(_QWORD *)(a1 + 104), a2);
  return result;
}
