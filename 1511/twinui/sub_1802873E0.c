/*
 * XREFs of sub_1802873E0 @ 0x1802873E0
 * Callers:
 *     sub_180289B16 @ 0x180289B16 (sub_180289B16.c)
 * Callees:
 *     sub_1802874AC @ 0x1802874AC (sub_1802874AC.c)
 */

__int64 __fastcall sub_1802873E0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_1802874AC();
  }
  return result;
}
