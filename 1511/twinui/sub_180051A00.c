/*
 * XREFs of sub_180051A00 @ 0x180051A00
 * Callers:
 *     sub_18004B50C @ 0x18004B50C (sub_18004B50C.c)
 *     sub_1804FD7F4 @ 0x1804FD7F4 (sub_1804FD7F4.c)
 * Callees:
 *     sub_180051CE8 @ 0x180051CE8 (sub_180051CE8.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 */

__int64 __fastcall sub_180051A00(__int64 a1)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 9) )
    sub_180051CE8();
  if ( !*(_BYTE *)(a1 + 8) )
  {
    sub_180214728(retaddr, 64LL, "shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp", 2147943568LL);
    JUMPOUT(0x1801CD722LL);
  }
  return *(unsigned int *)(a1 + 80);
}
