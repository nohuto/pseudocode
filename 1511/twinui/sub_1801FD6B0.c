/*
 * XREFs of sub_1801FD6B0 @ 0x1801FD6B0
 * Callers:
 *     sub_1802017C0 @ 0x1802017C0 (sub_1802017C0.c)
 * Callees:
 *     sub_1801FBED4 @ 0x1801FBED4 (sub_1801FBED4.c)
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 */

__int64 __fastcall sub_1801FD6B0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  *a2 = 0LL;
  result = sub_180413270();
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 88) )
      return sub_1801FBED4((__int64 *)(a1 + 88), v5, a2);
  }
  return result;
}
