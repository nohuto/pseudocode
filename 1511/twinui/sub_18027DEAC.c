/*
 * XREFs of sub_18027DEAC @ 0x18027DEAC
 * Callers:
 *     sub_1801DC828 @ 0x1801DC828 (sub_1801DC828.c)
 *     sub_18027F48C @ 0x18027F48C (sub_18027F48C.c)
 * Callees:
 *     sub_180025128 @ 0x180025128 (sub_180025128.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1801E09EC @ 0x1801E09EC (sub_1801E09EC.c)
 */

char __fastcall sub_18027DEAC(int *a1, int *a2)
{
  LPVOID v4; // rax
  char result; // al
  __int64 v6; // rcx

  v4 = sub_180025128();
  result = sub_1800C8618((__int64)v4);
  if ( result )
  {
    sub_180025128();
    return sub_1801E09EC(v6, *a1, *a2);
  }
  return result;
}
