/*
 * XREFs of sub_180465B50 @ 0x180465B50
 * Callers:
 *     sub_180467B50 @ 0x180467B50 (sub_180467B50.c)
 * Callees:
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 *     sub_1804650FC @ 0x1804650FC (sub_1804650FC.c)
 */

__int64 __fastcall sub_180465B50(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  *a2 = 0LL;
  result = sub_180413270(a1);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 88) )
      return sub_1804650FC((__int64 *)(a1 + 88), v5, a2);
  }
  return result;
}
