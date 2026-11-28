/*
 * XREFs of ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3 @ 0x180439C6C
 * Callers:
 *     sub_18043A400 @ 0x18043A400 (sub_18043A400.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180054D24 @ 0x180054D24 (sub_180054D24.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_18043C5A4 @ 0x18043C5A4 (sub_18043C5A4.c)
 *     sub_18043C5D4 @ 0x18043C5D4 (sub_18043C5D4.c)
 *     sub_18043CCE4 @ 0x18043CCE4 (sub_18043CCE4.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall Concurrency::_Greedy_node<enum Concurrency::agent_status>::~_Greedy_node<enum Concurrency::agent_status>(
        __int64 a1)
{
  *(_QWORD *)a1 = &off_18068D388;
  *(_QWORD *)(a1 + 8) = off_18068D288;
  *(_QWORD *)(a1 + 24) = off_18068D360;
  *(_QWORD *)(a1 + 32) = off_18068D2F0;
  *(_QWORD *)(a1 + 40) = off_18068D318;
  *(_QWORD *)(a1 + 48) = off_18068D2B0;
  *(_QWORD *)(a1 + 56) = off_18068D2D0;
  *(_QWORD *)(a1 + 64) = off_18068D438;
  *(_QWORD *)(a1 + 72) = off_18068D0E8;
  *(_QWORD *)(a1 + 80) = off_18068D3C8;
  *(_QWORD *)(a1 + 88) = off_18068D410;
  *(_QWORD *)(a1 + 112) = &off_18068D3C0;
  if ( *(_QWORD *)(a1 + 120) )
  {
    sub_18043C5A4(a1);
    DestroyWindow(*(HWND *)(a1 + 120));
    sub_18010C694((volatile signed __int64 **)(a1 + 200));
    sub_18010C694((volatile signed __int64 **)(a1 + 208));
    sub_180008184((__int64 *)(a1 + 216));
    IUnknown_SetSite(*(IUnknown **)(a1 + 336), 0LL);
    sub_18043C5D4(a1);
  }
  sub_1800CE624((__int64 *)(a1 + 352));
  sub_180054D24((__int64 *)(a1 + 344));
  sub_180008184((__int64 *)(a1 + 336));
  sub_1800CA7D0((__int64 *)(a1 + 328));
  sub_180008184((__int64 *)(a1 + 320));
  sub_18043CCE4(a1 + 312);
  sub_1800CA7D0((__int64 *)(a1 + 304));
  sub_1800C57DC(a1 + 280);
  sub_1800C57DC(a1 + 256);
  sub_180142FFC((void **)(a1 + 248));
  sub_18010C694((volatile signed __int64 **)(a1 + 240));
  sub_1800CE624((__int64 *)(a1 + 232));
  sub_1800CA7D0((__int64 *)(a1 + 224));
  sub_180008184((__int64 *)(a1 + 216));
  sub_18010C694((volatile signed __int64 **)(a1 + 208));
  sub_18010C694((volatile signed __int64 **)(a1 + 200));
  sub_1800CA7D0((__int64 *)(a1 + 192));
  sub_180008184((__int64 *)(a1 + 184));
  return sub_180439B9C(a1);
}
