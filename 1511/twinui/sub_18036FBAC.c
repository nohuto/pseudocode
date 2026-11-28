/*
 * XREFs of sub_18036FBAC @ 0x18036FBAC
 * Callers:
 *     sub_1803673BC @ 0x1803673BC (sub_1803673BC.c)
 *     sub_18036AA60 @ 0x18036AA60 (sub_18036AA60.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_18036ED58 @ 0x18036ED58 (sub_18036ED58.c)
 */

__int64 __fastcall sub_18036FBAC(__int64 a1)
{
  unsigned int v2; // edi

  sub_18036ED58(a1);
  v2 = 0;
  if ( !DeleteFileW(*(LPCWSTR *)(a1 + 72)) )
    return (unsigned int)sub_1800B1F90();
  return v2;
}
