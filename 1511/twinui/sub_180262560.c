/*
 * XREFs of sub_180262560 @ 0x180262560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 */

__int64 __fastcall sub_180262560(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 56));
  WindowsDeleteString(*(HSTRING *)(a1 + 48));
  *(_QWORD *)(a1 + 48) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 32));
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_1801DE600(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
