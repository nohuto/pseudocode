/*
 * XREFs of sub_180210904 @ 0x180210904
 * Callers:
 *     sub_1802128FC @ 0x1802128FC (sub_1802128FC.c)
 *     sub_1802B8398 @ 0x1802B8398 (sub_1802B8398.c)
 * Callees:
 *     sub_18020D9D4 @ 0x18020D9D4 (sub_18020D9D4.c)
 *     sub_180210858 @ 0x180210858 (sub_180210858.c)
 *     sub_18054B49C @ 0x18054B49C (sub_18054B49C.c)
 */

__int64 __fastcall sub_180210904(IUnknown *a1, char a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (sub_18054B49C(a1, 0x40000LL) & 0x40000) == 0 && (int)sub_18020D9D4(a1, 0LL, 0LL) >= 0 )
    return (unsigned int)sub_180210858(a1, a2);
  return v4;
}
