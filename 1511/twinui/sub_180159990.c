/*
 * XREFs of sub_180159990 @ 0x180159990
 * Callers:
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180081090 @ 0x180081090 (sub_180081090.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_1803F7D60 @ 0x1803F7D60 (sub_1803F7D60.c)
 * Callees:
 *     sub_1800354D4 @ 0x1800354D4 (sub_1800354D4.c)
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 */

float *__fastcall sub_180159990(__int64 a1, float *a2)
{
  int v2; // eax
  int v5; // eax

  v2 = *(_DWORD *)(a1 + 388);
  a2[1] = 0.0;
  a2[2] = 0.0;
  *(_DWORD *)a2 = v2;
  a2[2] = sub_18005E6B4((float *)(a1 + 400));
  LOBYTE(v5) = sub_1800354D4(a1);
  if ( v5 )
  {
    *((_DWORD *)a2 + 1) = sub_180140BA4(0xB4u);
  }
  else if ( (unsigned int)sub_18005E6E0() )
  {
    a2[2] = 0.0;
  }
  return a2;
}
