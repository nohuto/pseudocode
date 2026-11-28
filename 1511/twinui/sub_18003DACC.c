/*
 * XREFs of sub_18003DACC @ 0x18003DACC
 * Callers:
 *     sub_180173471 @ 0x180173471 (sub_180173471.c)
 *     sub_1801747DC @ 0x1801747DC (sub_1801747DC.c)
 * Callees:
 *     sub_180295B38 @ 0x180295B38 (sub_180295B38.c)
 */

__int64 __fastcall sub_18003DACC(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    result = sub_180295B38(*(_QWORD *)(a1 + 40), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
  return result;
}
