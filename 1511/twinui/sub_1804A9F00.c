/*
 * XREFs of sub_1804A9F00 @ 0x1804A9F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804A9FE8 @ 0x1804A9FE8 (sub_1804A9FE8.c)
 *     sub_1805539A4 @ 0x1805539A4 (sub_1805539A4.c)
 */

__int64 __fastcall sub_1804A9F00(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v6; // ebx
  char v7; // al
  _BOOL8 v8; // rcx

  v6 = 0;
  v7 = sub_1805539A4();
  v8 = v7 == 0;
  *a4 = v8;
  if ( !v7 )
    return (unsigned int)sub_1804A9FE8(v8, a3, a4);
  return v6;
}
