/*
 * XREFs of sub_1803C33E0 @ 0x1803C33E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_1803C33E0(__int64 a1, char a2)
{
  sub_1800CE624((__int64 *)(a1 + 56));
  sub_1800CA7D0((__int64 *)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
