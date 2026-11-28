/*
 * XREFs of sub_1804A75DC @ 0x1804A75DC
 * Callers:
 *     sub_1804A3E54 @ 0x1804A3E54 (sub_1804A3E54.c)
 *     sub_1804A4238 @ 0x1804A4238 (sub_1804A4238.c)
 *     sub_1804A75B0 @ 0x1804A75B0 (sub_1804A75B0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1804A75DC(__int64 a1, signed int a2, int a3, _DWORD *a4)
{
  char v4; // r10

  v4 = 0;
  *a4 = 0;
  if ( (unsigned int)a2 <= 0x11 && a3 >= 0 && a3 < *(_DWORD *)(a1 + 80LL * a2) )
  {
    v4 = 1;
    *a4 = *(_DWORD *)(a1 + 4 * (a3 + 20LL * a2) + 8);
  }
  return v4;
}
