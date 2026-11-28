/*
 * XREFs of sub_1804C0EC8 @ 0x1804C0EC8
 * Callers:
 *     sub_18016D620 @ 0x18016D620 (sub_18016D620.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_1804C0EC8(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 68) = -1073741823;
  *(_QWORD *)(a1 + 32) = off_18061E8B0;
  sub_1801E5028();
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
