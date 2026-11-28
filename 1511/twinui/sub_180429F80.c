/*
 * XREFs of sub_180429F80 @ 0x180429F80
 * Callers:
 *     sub_1801694D0 @ 0x1801694D0 (sub_1801694D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180429F80(__int64 a1, char a2)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  sub_180008184((__int64 *)(a1 + 32));
  *(_QWORD *)(a1 + 24) = off_18061E5C0;
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
