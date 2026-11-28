/*
 * XREFs of sub_1C0005758 @ 0x1C0005758
 * Callers:
 *     sub_1C0004D4C @ 0x1C0004D4C (sub_1C0004D4C.c)
 *     sub_1C0005330 @ 0x1C0005330 (sub_1C0005330.c)
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C00100B0 @ 0x1C00100B0 (sub_1C00100B0.c)
 *     sub_1C00102F0 @ 0x1C00102F0 (sub_1C00102F0.c)
 *     sub_1C00327D0 @ 0x1C00327D0 (sub_1C00327D0.c)
 *     sub_1C0032874 @ 0x1C0032874 (sub_1C0032874.c)
 *     sub_1C00376A0 @ 0x1C00376A0 (sub_1C00376A0.c)
 *     sub_1C0037720 @ 0x1C0037720 (sub_1C0037720.c)
 *     sub_1C0039C50 @ 0x1C0039C50 (sub_1C0039C50.c)
 *     sub_1C003C890 @ 0x1C003C890 (sub_1C003C890.c)
 * Callees:
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 */

char __fastcall sub_1C0005758(__int64 a1, __int64 a2)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  sub_1C0017368(a1, &v4);
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  return v4;
}
