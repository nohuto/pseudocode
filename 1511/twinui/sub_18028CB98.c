/*
 * XREFs of sub_18028CB98 @ 0x18028CB98
 * Callers:
 *     sub_18028CF00 @ 0x18028CF00 (sub_18028CF00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 *     sub_18028EC20 @ 0x18028EC20 (sub_18028EC20.c)
 *     sub_18028FBC8 @ 0x18028FBC8 (sub_18028FBC8.c)
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall sub_18028CB98(__int64 a1, struct _TP_TIMER *a2)
{
  _TP_TIMER *v3; // rcx
  _TP_TIMER *v4; // rcx

  v3 = *(_TP_TIMER **)(a1 + 808);
  if ( v3 )
    Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v3, a2);
  v4 = *(_TP_TIMER **)(a1 + 792);
  if ( v4 )
    Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v4, a2);
  sub_1800CA7D0((__int64 *)(a1 + 776));
  sub_1800CE624((__int64 *)(a1 + 736));
  sub_1800CA7D0((__int64 *)(a1 + 720));
  sub_180008184((__int64 *)(a1 + 672));
  sub_18028FBC8(a1 + 640);
  sub_18028FBC8(a1 + 608);
  sub_1800CE624((__int64 *)(a1 + 592));
  sub_18028EC20(a1 + 392);
  sub_1800D44E8((volatile signed __int32 **)(a1 + 352));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 328));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 304));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 280));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 256));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 232));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 208));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 184));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 160));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 136));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 112));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 88));
  return sub_18028CB50(a1);
}
