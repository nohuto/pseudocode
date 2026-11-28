/*
 * XREFs of sub_1804DACA0 @ 0x1804DACA0
 * Callers:
 *     sub_18016DC20 @ 0x18016DC20 (sub_18016DC20.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_1804DACA0(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 60) = -1073741823;
  *(_QWORD *)(a1 + 24) = off_18061E8B0;
  sub_1801E5028();
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
