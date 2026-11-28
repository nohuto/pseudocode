/*
 * XREFs of sub_1805CFF48 @ 0x1805CFF48
 * Callers:
 *     sub_1805D1958 @ 0x1805D1958 (sub_1805D1958.c)
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805CFF48(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 688);
  result = 0LL;
  if ( !*(_BYTE *)(v1 + 1) || !*(_BYTE *)(v1 + 12) || !*(_DWORD *)(v1 + 4) )
    return 2 - (unsigned int)(*(_BYTE *)(v1 + 12) != 0);
  return result;
}
