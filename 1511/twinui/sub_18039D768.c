/*
 * XREFs of sub_18039D768 @ 0x18039D768
 * Callers:
 *     sub_18039A204 @ 0x18039A204 (sub_18039A204.c)
 *     sub_18039BF50 @ 0x18039BF50 (sub_18039BF50.c)
 *     sub_18039CCB0 @ 0x18039CCB0 (sub_18039CCB0.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_18039D768(__int64 a1)
{
  bool v1; // zf
  unsigned int v2; // ecx
  int v3; // ebx
  DirectUI::Value *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = *(_BYTE *)(a1 + 805) == 0;
  v2 = 245;
  if ( v1 )
    v2 = 9;
  v3 = sub_180140BA4(v2);
  sub_18021A9A4(&v5);
  return v3 & 0xFFFFFF | 0x4D000000u;
}
