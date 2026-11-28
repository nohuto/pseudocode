/*
 * XREFs of sub_18020B420 @ 0x18020B420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_18026DD44 @ 0x18026DD44 (sub_18026DD44.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_18020B420(__int64 a1, char a2)
{
  sub_1800B27BC((volatile signed __int32 **)(a1 + 120));
  sub_180008184((__int64 *)(a1 + 112));
  sub_180008184((__int64 *)(a1 + 104));
  sub_180142FFC((void **)(a1 + 96));
  WindowsDeleteString(*(HSTRING *)(a1 + 80));
  *(_QWORD *)(a1 + 80) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 72));
  *(_QWORD *)(a1 + 72) = 0LL;
  sub_18026DD44(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
