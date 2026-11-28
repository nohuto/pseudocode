/*
 * XREFs of sub_18020EB80 @ 0x18020EB80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021374C @ 0x18021374C (sub_18021374C.c)
 *     sub_180214F30 @ 0x180214F30 (sub_180214F30.c)
 */

__int64 __fastcall sub_18020EB80(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = sub_180214F30(a2);
  if ( (int)result >= 0 )
    return sub_18021374C(a2, 0LL, a3);
  return result;
}
