/*
 * XREFs of sub_18054BA58 @ 0x18054BA58
 * Callers:
 *     sub_180456880 @ 0x180456880 (sub_180456880.c)
 *     sub_180457C80 @ 0x180457C80 (sub_180457C80.c)
 * Callees:
 *     sub_18054B2DC @ 0x18054B2DC (sub_18054B2DC.c)
 */

__int64 __fastcall sub_18054BA58(IUnknown *a1, IUnknown *a2)
{
  int v2; // eax
  unsigned int v3; // ecx
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = sub_18054B2DC(a1, a2, &v5);
  v3 = 0;
  if ( v2 >= 0 )
    return (v5 & 0xA) != 0;
  return v3;
}
