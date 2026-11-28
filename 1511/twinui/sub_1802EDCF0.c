/*
 * XREFs of sub_1802EDCF0 @ 0x1802EDCF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 */

__int64 __fastcall sub_1802EDCF0(__int64 a1, char a2)
{
  sub_1802ED758((_QWORD *)(a1 + 40));
  sub_180008184((__int64 *)(a1 + 24));
  sub_180008184((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
