/*
 * XREFs of sub_180313D20 @ 0x180313D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031DEA4 @ 0x18031DEA4 (sub_18031DEA4.c)
 */

__int64 __fastcall sub_180313D20(__int64 a1, char a2)
{
  __int64 v4; // rdx

  SendMessageW(*(HWND *)(a1 + 1000), 0x127u, 0x10002uLL, 0LL);
  if ( a2 )
  {
    LOBYTE(v4) = 1;
    sub_18031DEA4(a1 - 8, v4);
  }
  *(_BYTE *)(a1 + 1103) = 1;
  *(_BYTE *)(a1 + 1100) = 1;
  return sub_18033CC14(a1 + 1016, 0LL);
}
