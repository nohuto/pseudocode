/*
 * XREFs of sub_1804A75B0 @ 0x1804A75B0
 * Callers:
 *     sub_1804A61F4 @ 0x1804A61F4 (sub_1804A61F4.c)
 *     sub_1804A6450 @ 0x1804A6450 (sub_1804A6450.c)
 * Callees:
 *     sub_1804A75DC @ 0x1804A75DC (sub_1804A75DC.c)
 */

__int64 __fastcall sub_1804A75B0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char v5; // al
  unsigned int v6; // ecx
  _DWORD v8[6]; // [rsp+20h] [rbp-18h] BYREF

  v5 = sub_1804A75DC(a1, a2, a3, v8);
  v6 = v8[0];
  if ( !v5 )
    return a4;
  return v6;
}
