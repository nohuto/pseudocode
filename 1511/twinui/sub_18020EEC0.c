/*
 * XREFs of sub_18020EEC0 @ 0x18020EEC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180213D20 @ 0x180213D20 (sub_180213D20.c)
 *     sub_180214D34 @ 0x180214D34 (sub_180214D34.c)
 *     sub_180214F30 @ 0x180214F30 (sub_180214F30.c)
 */

__int64 __fastcall sub_18020EEC0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = sub_180214F30(a2);
  if ( (int)result >= 0 )
  {
    result = sub_180214D34(a3, 0LL);
    if ( (int)result >= 0 )
      return sub_180213D20(a2, a3, a4);
  }
  return result;
}
