/*
 * XREFs of sub_18050D0D0 @ 0x18050D0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18028447C @ 0x18028447C (sub_18028447C.c)
 *     sub_18050CCCC @ 0x18050CCCC (sub_18050CCCC.c)
 */

__int64 __fastcall sub_18050D0D0(__int64 a1, char a2)
{
  sub_18050CCCC((_QWORD *)(a1 + 304));
  sub_18028447C(a1 + 152);
  sub_1800B27BC((volatile signed __int32 **)(a1 + 128));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 120));
  sub_180008184((__int64 *)(a1 + 112));
  sub_180008184((__int64 *)(a1 + 104));
  sub_180008184((__int64 *)(a1 + 96));
  sub_180008184((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  sub_180008184((__int64 *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 64));
  *(_DWORD *)(a1 + 60) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
