/*
 * XREFs of sub_180419270 @ 0x180419270
 * Callers:
 *     sub_180421F30 @ 0x180421F30 (sub_180421F30.c)
 * Callees:
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 *     sub_180413EEC @ 0x180413EEC (sub_180413EEC.c)
 */

__int64 __fastcall sub_180419270(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  *a2 = 0LL;
  result = sub_180413270(a1);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 88) )
      return sub_180413EEC((__int64 *)(a1 + 88), v5, a2);
  }
  return result;
}
