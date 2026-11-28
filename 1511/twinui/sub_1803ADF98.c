/*
 * XREFs of sub_1803ADF98 @ 0x1803ADF98
 * Callers:
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 *     sub_1803B03C0 @ 0x1803B03C0 (sub_1803B03C0.c)
 *     sub_1803B46A8 @ 0x1803B46A8 (sub_1803B46A8.c)
 *     sub_1803B8D50 @ 0x1803B8D50 (sub_1803B8D50.c)
 * Callees:
 *     sub_1803ADF40 @ 0x1803ADF40 (sub_1803ADF40.c)
 */

__int64 __fastcall sub_1803ADF98(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1803ADF40(a1) )
    return a1;
  return v1;
}
