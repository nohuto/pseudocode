/*
 * XREFs of sub_18004B21C @ 0x18004B21C
 * Callers:
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 * Callees:
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     sub_180141B5C @ 0x180141B5C (sub_180141B5C.c)
 */

__int64 __fastcall sub_18004B21C(int a1)
{
  int v1; // r9d

  if ( (dword_18075F554 & 1) != 0 )
  {
    v1 = dword_18075F558;
  }
  else
  {
    dword_18075F554 |= 1u;
    v1 = ((unsigned int)sub_18013CE34() != 0) + 1;
    dword_18075F558 = v1;
  }
  return sub_180141B5C(
           a1,
           (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\WindowArrangement\\PlaceMode",
           (unsigned int)L"Enabled",
           v1,
           (__int64)&unk_18075F318);
}
