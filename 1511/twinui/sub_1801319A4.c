/*
 * XREFs of sub_1801319A4 @ 0x1801319A4
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_18000F7D0 @ 0x18000F7D0 (sub_18000F7D0.c)
 *     sub_180029E90 @ 0x180029E90 (sub_180029E90.c)
 *     sub_180041308 @ 0x180041308 (sub_180041308.c)
 *     sub_1800AD594 @ 0x1800AD594 (sub_1800AD594.c)
 *     sub_1800D53B8 @ 0x1800D53B8 (sub_1800D53B8.c)
 *     sub_180233618 @ 0x180233618 (sub_180233618.c)
 *     sub_180281788 @ 0x180281788 (sub_180281788.c)
 *     sub_1802A24E0 @ 0x1802A24E0 (sub_1802A24E0.c)
 *     sub_1802A2958 @ 0x1802A2958 (sub_1802A2958.c)
 *     sub_1803ECC60 @ 0x1803ECC60 (sub_1803ECC60.c)
 *     sub_1803ECF80 @ 0x1803ECF80 (sub_1803ECF80.c)
 *     sub_1803ED5F0 @ 0x1803ED5F0 (sub_1803ED5F0.c)
 *     sub_1804E86C0 @ 0x1804E86C0 (sub_1804E86C0.c)
 * Callees:
 *     sub_1801319D0 @ 0x1801319D0 (sub_1801319D0.c)
 */

bool sub_1801319A4()
{
  char v0; // bl
  int CallbackContext; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( (int)sub_1801319D0(&CallbackContext) >= 0 )
    return CallbackContext == 1;
  return v0;
}
