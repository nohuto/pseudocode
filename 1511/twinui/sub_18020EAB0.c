/*
 * XREFs of sub_18020EAB0 @ 0x18020EAB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021346C @ 0x18021346C (sub_18021346C.c)
 *     sub_180214D34 @ 0x180214D34 (sub_180214D34.c)
 *     sub_180214F30 @ 0x180214F30 (sub_180214F30.c)
 */

__int64 __fastcall sub_18020EAB0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx

  *a4 = 0LL;
  result = sub_180214F30(a2);
  if ( (int)result >= 0 )
  {
    LOBYTE(v8) = 1;
    result = sub_180214D34(a3, v8);
    if ( (int)result >= 0 )
      return sub_18021346C(a2, a3, a4);
  }
  return result;
}
