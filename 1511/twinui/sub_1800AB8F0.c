/*
 * XREFs of sub_1800AB8F0 @ 0x1800AB8F0
 * Callers:
 *     sub_18000A0E0 @ 0x18000A0E0 (sub_18000A0E0.c)
 *     sub_18000A910 @ 0x18000A910 (sub_18000A910.c)
 *     sub_1800AA340 @ 0x1800AA340 (sub_1800AA340.c)
 *     sub_1800AA558 @ 0x1800AA558 (sub_1800AA558.c)
 *     sub_1800AA5F8 @ 0x1800AA5F8 (sub_1800AA5F8.c)
 *     sub_1800AD520 @ 0x1800AD520 (sub_1800AD520.c)
 *     sub_1800AE310 @ 0x1800AE310 (sub_1800AE310.c)
 *     sub_1800AE660 @ 0x1800AE660 (sub_1800AE660.c)
 *     sub_1803C60B0 @ 0x1803C60B0 (sub_1803C60B0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800AB8F0(__int64 a1)
{
  int v1; // eax
  char v2; // dl

  v1 = *(_DWORD *)(a1 + 40);
  v2 = 0;
  if ( v1 == 5 || v1 == 9 || v1 > 10 && (v1 <= 14 || (unsigned int)(v1 - 16) <= 1) )
    return 1;
  return v2;
}
