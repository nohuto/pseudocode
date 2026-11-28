/*
 * XREFs of sub_18052A340 @ 0x18052A340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_180126184 @ 0x180126184 (sub_180126184.c)
 *     sub_18012629C @ 0x18012629C (sub_18012629C.c)
 */

__int64 __fastcall sub_18052A340(__int64 a1, char a2)
{
  sub_1800FCF00((volatile signed __int32 **)(a1 + 88));
  sub_1800CE624((__int64 *)(a1 + 80));
  sub_1800CE624((__int64 *)(a1 + 72));
  sub_180126184((__int64 *)(a1 + 64));
  sub_18012629C((__int64 *)(a1 + 56));
  sub_1800CE624((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 32));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
