/*
 * XREFs of sub_18020A420 @ 0x18020A420
 * Callers:
 *     sub_1802082AC @ 0x1802082AC (sub_1802082AC.c)
 * Callees:
 *     sub_18020F9D0 @ 0x18020F9D0 (sub_18020F9D0.c)
 */

__int64 __fastcall sub_18020A420(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18020F9D0(result);
  }
  return result;
}
