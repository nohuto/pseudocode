/*
 * XREFs of sub_18049ED9C @ 0x18049ED9C
 * Callers:
 *     sub_18049E190 @ 0x18049E190 (sub_18049E190.c)
 *     sub_18049E210 @ 0x18049E210 (sub_18049E210.c)
 *     sub_18049E3C0 @ 0x18049E3C0 (sub_18049E3C0.c)
 *     sub_18049E8F0 @ 0x18049E8F0 (sub_18049E8F0.c)
 *     sub_18049E9E0 @ 0x18049E9E0 (sub_18049E9E0.c)
 *     sub_18049EB20 @ 0x18049EB20 (sub_18049EB20.c)
 *     sub_18049EB60 @ 0x18049EB60 (sub_18049EB60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049ED9C(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v1 = -2147483629;
    RoOriginateError(2147483667LL, 0LL);
  }
  return v1;
}
