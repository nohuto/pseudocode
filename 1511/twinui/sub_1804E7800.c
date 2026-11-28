/*
 * XREFs of sub_1804E7800 @ 0x1804E7800
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 */

__int64 __fastcall sub_1804E7800(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 124) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 104));
  sub_1800CE624((__int64 *)(a1 + 96));
  sub_1800CE624((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  sub_1800FC200((__int64 *)(a1 + 72));
  sub_1800CA7D0((__int64 *)(a1 + 64));
  sub_1800CA7D0((__int64 *)(a1 + 56));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 48));
  sub_1800CA7D0((__int64 *)(a1 + 40));
  sub_1800CA7D0((__int64 *)(a1 + 32));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
