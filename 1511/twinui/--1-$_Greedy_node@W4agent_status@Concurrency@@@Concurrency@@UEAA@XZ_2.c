/*
 * XREFs of ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_2 @ 0x1802A15CC
 * Callers:
 *     sub_1802A17C0 @ 0x1802A17C0 (sub_1802A17C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 *     sub_18028EC20 @ 0x18028EC20 (sub_18028EC20.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Concurrency::_Greedy_node<enum Concurrency::agent_status>::~_Greedy_node<enum Concurrency::agent_status>(
        __int64 a1,
        struct _TP_TIMER *a2)
{
  _TP_TIMER *v3; // rcx

  *(_QWORD *)a1 = &off_1806063A8;
  *(_QWORD *)(a1 + 8) = off_180606838;
  *(_QWORD *)(a1 + 16) = off_180607DC0;
  *(_QWORD *)(a1 + 24) = off_180607DA0;
  *(_QWORD *)(a1 + 32) = off_180607DE0;
  *(_QWORD *)(a1 + 40) = off_180606FD8;
  *(_QWORD *)(a1 + 48) = off_1806063E0;
  *(_QWORD *)(a1 + 56) = off_180607D80;
  *(_QWORD *)(a1 + 64) = off_180606418;
  *(_QWORD *)(a1 + 88) = off_180603758;
  v3 = *(_TP_TIMER **)(a1 + 376);
  if ( v3 )
    Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v3, a2);
  sub_180008184((__int64 *)(a1 + 368));
  sub_1800CA7D0((__int64 *)(a1 + 352));
  WindowsDeleteString(*(HSTRING *)(a1 + 328));
  *(_QWORD *)(a1 + 328) = 0LL;
  sub_18028EC20(a1 + 104);
  sub_1800CE624((__int64 *)(a1 + 96));
  return sub_180295B8C(a1);
}
