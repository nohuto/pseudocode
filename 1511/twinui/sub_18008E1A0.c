/*
 * XREFs of sub_18008E1A0 @ 0x18008E1A0
 * Callers:
 *     sub_180037250 @ 0x180037250 (sub_180037250.c)
 *     sub_18008D0D0 @ 0x18008D0D0 (sub_18008D0D0.c)
 *     sub_18008D8B0 @ 0x18008D8B0 (sub_18008D8B0.c)
 *     sub_18008DB00 @ 0x18008DB00 (sub_18008DB00.c)
 *     sub_18008DEF0 @ 0x18008DEF0 (sub_18008DEF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18008E1A0(__int64 a1)
{
  return *(_BYTE *)(a1 + 80) & 1;
}
