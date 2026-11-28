/*
 * XREFs of ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1 @ 0x18029792C
 * Callers:
 *     sub_180297CE0 @ 0x180297CE0 (sub_180297CE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 *     sub_18028EC20 @ 0x18028EC20 (sub_18028EC20.c)
 *     sub_18028FBC8 @ 0x18028FBC8 (sub_18028FBC8.c)
 *     sub_180297B98 @ 0x180297B98 (sub_180297B98.c)
 *     sub_1802980EC @ 0x1802980EC (sub_1802980EC.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Concurrency::_Greedy_node<enum Concurrency::agent_status>::~_Greedy_node<enum Concurrency::agent_status>(
        __int64 a1)
{
  struct _TP_TIMER *v2; // rdx
  _TP_TIMER *v3; // rcx

  *(_QWORD *)a1 = off_180604828;
  *(_QWORD *)(a1 + 8) = off_1806080A0;
  *(_QWORD *)(a1 + 16) = off_1806071B8;
  *(_QWORD *)(a1 + 24) = off_180606488;
  *(_QWORD *)(a1 + 32) = off_180608080;
  *(_QWORD *)(a1 + 40) = off_1806080C0;
  *(_QWORD *)(a1 + 64) = off_1806037E0;
  sub_1802980EC(a1);
  v3 = *(_TP_TIMER **)(a1 + 816);
  if ( v3 )
    Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v3, v2);
  sub_180297B98(a1 + 496);
  sub_18028FBC8(a1 + 432);
  sub_18028FBC8(a1 + 400);
  WindowsDeleteString(*(HSTRING *)(a1 + 392));
  *(_QWORD *)(a1 + 392) = 0LL;
  sub_1800CA7D0((__int64 *)(a1 + 368));
  sub_1800CA7D0((__int64 *)(a1 + 360));
  sub_1800CA7D0((__int64 *)(a1 + 352));
  sub_180008184((__int64 *)(a1 + 344));
  sub_180008184((__int64 *)(a1 + 336));
  WindowsDeleteString(*(HSTRING *)(a1 + 328));
  *(_QWORD *)(a1 + 328) = 0LL;
  sub_18028EC20(a1 + 128);
  sub_1800CE624((__int64 *)(a1 + 120));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 96));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 72));
  return sub_18040FC80(a1);
}
