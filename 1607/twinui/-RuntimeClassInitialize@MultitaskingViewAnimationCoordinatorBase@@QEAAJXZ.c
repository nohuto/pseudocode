/*
 * XREFs of ?RuntimeClassInitialize@MultitaskingViewAnimationCoordinatorBase@@QEAAJXZ @ 0x180011880
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x18000FE60 (-RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@W.c)
 *     ?RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x1800103C8 (-RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@.c)
 * Callees:
 *     ??$MakeAndInitialize@V?$CWeakReference@UIUnknown@@@WeakReference@@V12@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@UIUnknown@@@WeakReference@@AEAPEAUIUnknown@@@Z @ 0x180015CA0 (--$MakeAndInitialize@V-$CWeakReference@UIUnknown@@@WeakReference@@V12@AEAPEAUIUnknown@@@Details@.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTATE@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1801950D8 (--$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTAT.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::RuntimeClassInitialize(
        MultitaskingViewAnimationCoordinatorBase *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  char v4; // al
  int v5; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  MultitaskingViewAnimationCoordinatorBase *v11; // [rsp+38h] [rbp+10h] BYREF
  int v12; // [rsp+40h] [rbp+18h] BYREF

  v2 = wil::wnf_query_nothrow<enum _TABLETMODESTATE>(this, &v11, &v12);
  v3 = v2;
  if ( v2 < 0 )
  {
    v7 = (unsigned int)v2;
    v8 = 311LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (const char *)v7,
      v9);
    return v3;
  }
  if ( !(_BYTE)v11 || (v4 = 1, v12 != 1) )
    v4 = 0;
  *((_BYTE *)this + 160) = v4;
  v11 = this;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease((char *)this + 16);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<IUnknown>,WeakReference::CWeakReference<IUnknown>,IUnknown * &>(
         (char *)this + 16,
         &v11);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)v5,
      v9);
    v7 = v3;
    v8 = 313LL;
    goto LABEL_9;
  }
  return v3;
}
