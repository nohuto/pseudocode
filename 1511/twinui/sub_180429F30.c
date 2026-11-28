/*
 * XREFs of sub_180429F30 @ 0x180429F30
 * Callers:
 *     sub_1801694C0 @ 0x1801694C0 (sub_1801694C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_180429F30(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 32));
  *(_QWORD *)(a1 + 24) = off_18061E5C0;
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
