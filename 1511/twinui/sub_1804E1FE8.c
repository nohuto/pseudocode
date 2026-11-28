/*
 * XREFs of sub_1804E1FE8 @ 0x1804E1FE8
 * Callers:
 *     sub_18016DD30 @ 0x18016DD30 (sub_18016DD30.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1804E1FE8(__int64 a1, char a2)
{
  sub_1800CA7D0((__int64 *)(a1 + 136));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 128));
  sub_1800CA7D0((__int64 *)(a1 + 120));
  *(_DWORD *)(a1 + 108) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
