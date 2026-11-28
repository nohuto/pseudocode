/*
 * XREFs of sub_1803D0B40 @ 0x1803D0B40
 * Callers:
 *     sub_1803D18C0 @ 0x1803D18C0 (sub_1803D18C0.c)
 * Callees:
 *     sub_1803D058C @ 0x1803D058C (sub_1803D058C.c)
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 */

__int64 __fastcall sub_1803D0B40(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  *a2 = 0LL;
  result = sub_180413270();
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 88) )
      return sub_1803D058C((__int64 *)(a1 + 88), v5, a2);
  }
  return result;
}
