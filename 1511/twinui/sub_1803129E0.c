/*
 * XREFs of sub_1803129E0 @ 0x1803129E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031DEA4 @ 0x18031DEA4 (sub_18031DEA4.c)
 *     sub_180329CA0 @ 0x180329CA0 (sub_180329CA0.c)
 */

char __fastcall sub_1803129E0(__int64 a1)
{
  char result; // al

  result = 0;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 360) + 212LL) )
  {
    sub_180329CA0();
    sub_18031DEA4(a1 - 8, 0LL);
    return 1;
  }
  return result;
}
