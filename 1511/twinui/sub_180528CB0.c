/*
 * XREFs of sub_180528CB0 @ 0x180528CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180126184 @ 0x180126184 (sub_180126184.c)
 *     sub_18012629C @ 0x18012629C (sub_18012629C.c)
 */

__int64 __fastcall sub_180528CB0(__int64 a1, char a2)
{
  sub_1800B27BC((volatile signed __int32 **)(a1 + 80));
  sub_1800FC0EC((volatile signed __int32 **)(a1 + 72));
  sub_1800CE624((__int64 *)(a1 + 64));
  sub_180126184((__int64 *)(a1 + 56));
  sub_1800CE624((__int64 *)(a1 + 48));
  sub_18012629C((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 24));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
