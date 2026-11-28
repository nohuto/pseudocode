/*
 * XREFs of sub_1805D3490 @ 0x1805D3490
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 */

ULONG sub_1805D3490()
{
  ULONG result; // eax

  if ( (qword_18075F640 & 0x8000) != 0 )
    return sub_1800E4BC4(RegHandle, &stru_18065A730);
  return result;
}
