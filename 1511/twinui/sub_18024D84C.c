/*
 * XREFs of sub_18024D84C @ 0x18024D84C
 * Callers:
 *     sub_18024B970 @ 0x18024B970 (sub_18024B970.c)
 *     sub_18024CE8C @ 0x18024CE8C (sub_18024CE8C.c)
 *     sub_18024E084 @ 0x18024E084 (sub_18024E084.c)
 *     sub_18025BD20 @ 0x18025BD20 (sub_18025BD20.c)
 *     sub_1802D1CC0 @ 0x1802D1CC0 (sub_1802D1CC0.c)
 *     sub_180547764 @ 0x180547764 (sub_180547764.c)
 * Callees:
 *     <none>
 */

signed __int32 __fastcall sub_18024D84C(__int64 a1, _QWORD *a2)
{
  signed __int32 result; // eax

  *a2 = a1;
  if ( a1 != -1 )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
