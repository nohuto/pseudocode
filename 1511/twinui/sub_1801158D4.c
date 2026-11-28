/*
 * XREFs of sub_1801158D4 @ 0x1801158D4
 * Callers:
 *     sub_18011442C @ 0x18011442C (sub_18011442C.c)
 *     sub_1801158F8 @ 0x1801158F8 (sub_1801158F8.c)
 *     sub_1803EE3AC @ 0x1803EE3AC (sub_1803EE3AC.c)
 *     sub_1803EE4BC @ 0x1803EE4BC (sub_1803EE4BC.c)
 * Callees:
 *     sub_180115AB0 @ 0x180115AB0 (sub_180115AB0.c)
 */

__int64 __fastcall sub_1801158D4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180115AB0(v1);
  }
  return result;
}
