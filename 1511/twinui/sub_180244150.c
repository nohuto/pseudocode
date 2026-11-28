/*
 * XREFs of sub_180244150 @ 0x180244150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180245D48 @ 0x180245D48 (sub_180245D48.c)
 *     sub_180250B50 @ 0x180250B50 (sub_180250B50.c)
 */

__int64 __fastcall sub_180244150(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180245D48(a1 - 112);
  if ( (int)result >= 0 )
    return sub_180250B50(*(_QWORD *)(a1 + 104), a2);
  return result;
}
