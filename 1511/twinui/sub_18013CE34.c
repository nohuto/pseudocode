/*
 * XREFs of sub_18013CE34 @ 0x18013CE34
 * Callers:
 *     sub_1800094DC @ 0x1800094DC (sub_1800094DC.c)
 *     sub_180009890 @ 0x180009890 (sub_180009890.c)
 *     sub_180009970 @ 0x180009970 (sub_180009970.c)
 *     sub_180009D90 @ 0x180009D90 (sub_180009D90.c)
 *     sub_180009EA0 @ 0x180009EA0 (sub_180009EA0.c)
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_180018694 @ 0x180018694 (sub_180018694.c)
 *     sub_18001B5E0 @ 0x18001B5E0 (sub_18001B5E0.c)
 *     sub_18001B690 @ 0x18001B690 (sub_18001B690.c)
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 *     sub_1800399B0 @ 0x1800399B0 (sub_1800399B0.c)
 *     sub_180039CF0 @ 0x180039CF0 (sub_180039CF0.c)
 *     sub_18004121C @ 0x18004121C (sub_18004121C.c)
 *     sub_180041308 @ 0x180041308 (sub_180041308.c)
 *     sub_18004B21C @ 0x18004B21C (sub_18004B21C.c)
 *     sub_1800A8DD4 @ 0x1800A8DD4 (sub_1800A8DD4.c)
 *     sub_1800C1FC8 @ 0x1800C1FC8 (sub_1800C1FC8.c)
 *     sub_1800F6280 @ 0x1800F6280 (sub_1800F6280.c)
 *     sub_1801119E0 @ 0x1801119E0 (sub_1801119E0.c)
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 *     sub_180201E20 @ 0x180201E20 (sub_180201E20.c)
 *     sub_1802022A0 @ 0x1802022A0 (sub_1802022A0.c)
 *     sub_1802AF83C @ 0x1802AF83C (sub_1802AF83C.c)
 *     sub_1804DE128 @ 0x1804DE128 (sub_1804DE128.c)
 *     sub_1804DEF58 @ 0x1804DEF58 (sub_1804DEF58.c)
 *     sub_18052411C @ 0x18052411C (sub_18052411C.c)
 *     sub_18059C528 @ 0x18059C528 (sub_18059C528.c)
 * Callees:
 *     GetProductInfo @ 0x18014C29E (GetProductInfo.c)
 */

__int64 sub_18013CE34()
{
  DWORD v0; // eax
  unsigned int v1; // ebx

  v0 = dword_1807606C0;
  v1 = 0;
  if ( !dword_1807606C0 )
  {
    GetProductInfo(0xAu, 0, 0, 0, &dword_1807606C0);
    v0 = dword_1807606C0;
  }
  if ( v0 == 119 )
    return 1;
  return v1;
}
