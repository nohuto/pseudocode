/*
 * XREFs of sub_18020EBC0 @ 0x18020EBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021374C @ 0x18021374C (sub_18021374C.c)
 *     sub_180214CBC @ 0x180214CBC (sub_180214CBC.c)
 *     sub_180214F30 @ 0x180214F30 (sub_180214F30.c)
 */

__int64 __fastcall sub_18020EBC0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = sub_180214F30(a2);
  if ( (int)result >= 0 )
  {
    result = sub_180214CBC(a3);
    if ( (int)result >= 0 )
      return sub_18021374C(a2, a3, a4);
  }
  return result;
}
