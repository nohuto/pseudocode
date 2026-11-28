/*
 * XREFs of sub_18020EE80 @ 0x18020EE80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180213D20 @ 0x180213D20 (sub_180213D20.c)
 *     sub_180214F30 @ 0x180214F30 (sub_180214F30.c)
 */

__int64 __fastcall sub_18020EE80(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = sub_180214F30(a2);
  if ( (int)result >= 0 )
    return sub_180213D20(a2, 0LL, a3);
  return result;
}
