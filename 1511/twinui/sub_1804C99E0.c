/*
 * XREFs of sub_1804C99E0 @ 0x1804C99E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804C96C8 @ 0x1804C96C8 (sub_1804C96C8.c)
 */

__int64 __fastcall sub_1804C99E0(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 128));
  sub_180008184((__int64 *)(a1 + 120));
  WindowsDeleteString(*(HSTRING *)(a1 + 104));
  *(_QWORD *)(a1 + 104) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 96));
  *(_QWORD *)(a1 + 96) = 0LL;
  sub_1804C96C8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
