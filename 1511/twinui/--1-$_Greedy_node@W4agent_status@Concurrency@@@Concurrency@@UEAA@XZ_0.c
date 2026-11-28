/*
 * XREFs of ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_0 @ 0x180295BB8
 * Callers:
 *     sub_180295F50 @ 0x180295F50 (sub_180295F50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_18028EC20 @ 0x18028EC20 (sub_18028EC20.c)
 *     sub_18028FBC8 @ 0x18028FBC8 (sub_18028FBC8.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Concurrency::_Greedy_node<enum Concurrency::agent_status>::~_Greedy_node<enum Concurrency::agent_status>(
        __int64 a1)
{
  *(_QWORD *)a1 = off_180606568;
  *(_QWORD *)(a1 + 8) = off_1806084E0;
  *(_QWORD *)(a1 + 16) = off_180608520;
  *(_QWORD *)(a1 + 24) = off_180604E40;
  *(_QWORD *)(a1 + 32) = off_180607578;
  *(_QWORD *)(a1 + 40) = off_180606040;
  *(_QWORD *)(a1 + 48) = off_180607550;
  *(_QWORD *)(a1 + 56) = off_180608500;
  *(_QWORD *)(a1 + 64) = off_1806065A0;
  *(_QWORD *)(a1 + 88) = off_180603978;
  sub_1800D44E8((volatile signed __int32 **)(a1 + 552));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 528));
  sub_180008184((__int64 *)(a1 + 496));
  sub_1800CA7D0((__int64 *)(a1 + 480));
  sub_1800CA7D0((__int64 *)(a1 + 464));
  sub_1800CA7D0((__int64 *)(a1 + 456));
  sub_1800CA7D0((__int64 *)(a1 + 440));
  WindowsDeleteString(*(HSTRING *)(a1 + 416));
  *(_QWORD *)(a1 + 416) = 0LL;
  sub_18028FBC8(a1 + 360);
  sub_18028FBC8(a1 + 328);
  sub_1800CE624((__int64 *)(a1 + 304));
  sub_18028EC20(a1 + 104);
  sub_1800CE624((__int64 *)(a1 + 96));
  return sub_180295B8C(a1);
}
