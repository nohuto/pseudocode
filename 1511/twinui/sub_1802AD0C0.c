/*
 * XREFs of sub_1802AD0C0 @ 0x1802AD0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1802AD0C0(__int64 a1, char a2)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  sub_180008184((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
