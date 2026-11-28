/*
 * XREFs of sub_18037A540 @ 0x18037A540
 * Callers:
 *     sub_18037A3B0 @ 0x18037A3B0 (sub_18037A3B0.c)
 * Callees:
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 *     sub_1803809F0 @ 0x1803809F0 (sub_1803809F0.c)
 */

__int64 __fastcall sub_18037A540(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = sub_18037DA94(a1 - 8);
  if ( (int)result >= 0 )
    return sub_1803809F0(*(_QWORD *)(a1 + 72), a2, a3);
  return result;
}
