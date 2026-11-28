/*
 * XREFs of sub_180203D24 @ 0x180203D24
 * Callers:
 *     sub_18015C570 @ 0x18015C570 (sub_18015C570.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 */

__int64 __fastcall sub_180203D24(__int64 a1, char a2)
{
  __int64 v4; // rcx

  sub_1800CA7D0((__int64 *)(a1 + 112));
  v4 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( v4 )
    sub_180203D94(v4);
  sub_1800CE624((__int64 *)(a1 + 96));
  *(_DWORD *)(a1 + 84) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
