/*
 * XREFs of sub_180373A44 @ 0x180373A44
 * Callers:
 *     sub_18036AD4C @ 0x18036AD4C (sub_18036AD4C.c)
 *     sub_180373580 @ 0x180373580 (sub_180373580.c)
 *     sub_180373948 @ 0x180373948 (sub_180373948.c)
 * Callees:
 *     <none>
 */

bool sub_180373A44()
{
  char v0; // bl
  int v2; // [rsp+40h] [rbp+8h] BYREF
  char v3; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v2, 4, &v3) )
    return v2 == 7;
  return v0;
}
