/*
 * XREFs of ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ @ 0x180054AE8
 * Callers:
 *     sub_180054BF0 @ 0x180054BF0 (sub_180054BF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180053F44 @ 0x180053F44 (sub_180053F44.c)
 *     sub_180053F68 @ 0x180053F68 (sub_180053F68.c)
 *     sub_180054D24 @ 0x180054D24 (sub_180054D24.c)
 *     sub_1800555F0 @ 0x1800555F0 (sub_1800555F0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Concurrency::_Greedy_node<enum Concurrency::agent_status>::~_Greedy_node<enum Concurrency::agent_status>(
        __int64 a1)
{
  *(_QWORD *)a1 = &off_180608C58;
  *(_QWORD *)(a1 + 8) = off_1806004F0;
  *(_QWORD *)(a1 + 16) = off_1806004C8;
  *(_QWORD *)(a1 + 32) = off_180608D30;
  *(_QWORD *)(a1 + 40) = off_180608A88;
  *(_QWORD *)(a1 + 48) = off_180608D88;
  *(_QWORD *)(a1 + 56) = &off_180608DD8;
  *(_QWORD *)(a1 + 64) = off_180608D60;
  *(_QWORD *)(a1 + 88) = &off_180608E48;
  if ( *(_QWORD *)(a1 + 96) )
  {
    sub_180053F68(a1);
    DestroyWindow(*(HWND *)(a1 + 96));
    sub_180053F44(a1);
  }
  sub_1800C57DC(a1 + 200);
  sub_1800555F0(a1 + 192);
  sub_1800CE624(a1 + 184);
  sub_180054D24(a1 + 176);
  sub_180142FFC(a1 + 168);
  sub_180008184((__int64 *)(a1 + 160));
  return sub_180053F8C(a1);
}
