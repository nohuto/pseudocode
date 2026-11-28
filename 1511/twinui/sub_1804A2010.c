/*
 * XREFs of sub_1804A2010 @ 0x1804A2010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804A3A70 @ 0x1804A3A70 (sub_1804A3A70.c)
 */

__int64 *__fastcall sub_1804A2010(__int64 *a1, char a2)
{
  *a1 = (__int64)off_180696138;
  sub_1804A3A70();
  sub_180008184(a1 + 3);
  *((_DWORD *)a1 + 5) = -1073741823;
  *a1 = (__int64)off_18061D508;
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
