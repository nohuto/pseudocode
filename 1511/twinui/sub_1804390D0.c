/*
 * XREFs of sub_1804390D0 @ 0x1804390D0
 * Callers:
 *     sub_18016A660 @ 0x18016A660 (sub_18016A660.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804390D0(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 40));
  sub_180008184((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 28) = -1073741823;
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
