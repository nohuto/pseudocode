/*
 * XREFs of ?MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z @ 0x180192A78
 * Callers:
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18014E700 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewGestureHandler@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Z @ 0x1801928CC (--$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@.c)
 *     ?InternalRelease@?$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180192970 (-InternalRelease@-$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler_CreateInstance(
        struct IMultitaskingViewTaskScheduler *a1,
        struct IMultitaskingViewVisibilityService *a2,
        const struct _GUID *a3,
        MultitaskingViewGestureHandler **a4)
{
  int v5; // eax
  int v6; // ebx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  MultitaskingViewGestureHandler *v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  MultitaskingViewGestureHandler *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IMultitaskingViewTaskScheduler *v15; // [rsp+30h] [rbp+8h] BYREF
  struct IMultitaskingViewVisibilityService *v16; // [rsp+38h] [rbp+10h] BYREF
  MultitaskingViewGestureHandler *v17; // [rsp+40h] [rbp+18h] BYREF

  v16 = a2;
  v15 = a1;
  *a4 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease((__int64 *)&v17);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewGestureHandler,MultitaskingViewGestureHandler,IMultitaskingViewTaskScheduler * &,IMultitaskingViewVisibilityService * &>(
         &v17,
         &v15,
         &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = (unsigned int)v5;
    v12 = 415LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)v11);
    goto LABEL_7;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(&GUID_de8d7855_1edf_411b_99bf_0226775c0b72, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = v17;
    *a4 = v17;
    (*(void (__fastcall **)(MultitaskingViewGestureHandler *))(*(_QWORD *)v13 + 8LL))(v13);
    v6 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, v7) )
    {
      v10 = v17;
    }
    else
    {
      if ( !InlineIsEqualGUID(v8, &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603) )
      {
        v6 = -2147467262;
        goto LABEL_6;
      }
      v10 = (MultitaskingViewGestureHandler *)((char *)v17 + 8);
    }
    *a4 = v10;
    v6 = 0;
    (*(void (__fastcall **)(MultitaskingViewGestureHandler *))(*(_QWORD *)v10 + 8LL))(v10);
  }
LABEL_6:
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 416LL;
    goto LABEL_14;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v6;
}
