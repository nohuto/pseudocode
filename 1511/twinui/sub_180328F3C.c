/*
 * XREFs of sub_180328F3C @ 0x180328F3C
 * Callers:
 *     sub_18032A344 @ 0x18032A344 (sub_18032A344.c)
 *     sub_18032A72C @ 0x18032A72C (sub_18032A72C.c)
 *     sub_18032A8C0 @ 0x18032A8C0 (sub_18032A8C0.c)
 * Callees:
 *     sub_180328EB8 @ 0x180328EB8 (sub_180328EB8.c)
 */

__int64 __fastcall sub_180328F3C(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_180328EB8(a1) )
    return a1;
  return v1;
}
