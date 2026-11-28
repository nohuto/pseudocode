/*
 * XREFs of sub_1801FD6F0 @ 0x1801FD6F0
 * Callers:
 *     sub_1802017D0 @ 0x1802017D0 (sub_1802017D0.c)
 * Callees:
 *     sub_1801FBF5C @ 0x1801FBF5C (sub_1801FBF5C.c)
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 */

__int64 __fastcall sub_1801FD6F0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  *a2 = 0LL;
  result = sub_180413270();
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 88) )
      return sub_1801FBF5C((__int64 *)(a1 + 88), v5, a2);
  }
  return result;
}
