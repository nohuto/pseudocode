/*
 * XREFs of _lambda_18bc58bf2340ca3bec20536cc7cd40f8_::operator() @ 0x1800D2C7C
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_18bc58bf2340ca3bec20536cc7cd40f8___::RunTask @ 0x1800D2C70 (CMultitaskingViewTaskCallback__lambda_18bc58bf2340ca3bec20536cc7cd40f8___--RunTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AltTabInvoked@AEAW4ALT_TAB_VIEW_FLAGS@@@MultitaskingViewTelemetry@@SAXAEAW4ALT_TAB_VIEW_FLAGS@@@Z @ 0x1800D1CE4 (--$AltTabInvoked@AEAW4ALT_TAB_VIEW_FLAGS@@@MultitaskingViewTelemetry@@SAXAEAW4ALT_TAB_VIEW_FLAGS.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_18bc58bf2340ca3bec20536cc7cd40f8_::operator()(
        IMultitaskingViewManager *pMTVManager,
        __int64 a2)
{
  int v4; // ecx
  unsigned int v5; // edi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // r8
  void *retaddr; // [rsp+38h] [rbp+0h]
  ALT_TAB_VIEW_FLAGS flags; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAltTabViewHost> spAltTabViewHost; // [rsp+48h] [rbp+10h] BYREF

  v4 = (int)pMTVManager->__vftable;
  if ( ((v4 - 43) & 0xFFFFFFF9) != 0 || (v5 = 5, v4 == 49) )
    v5 = 6;
  spAltTabViewHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAltTabViewHost);
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, Microsoft::WRL::ComPtr<IAltTabViewHost> *))(*(_QWORD *)a2 + 40LL))(
         a2,
         1LL,
         &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
         &spAltTabViewHost) >= 0 )
  {
    v6 = spAltTabViewHost.ptr_->Navigate(spAltTabViewHost.ptr_, v5);
    v7 = v6;
    if ( v6 >= 0 )
      goto LABEL_9;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xDEu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      v6);
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAltTabViewHost);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, Microsoft::WRL::ComPtr<IAltTabViewHost> *))(*(_QWORD *)a2 + 24LL))(
         a2,
         1LL,
         &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
         &spAltTabViewHost);
  v7 = v6;
  if ( v6 < 0 )
    goto LABEL_13;
  v8 = LODWORD(pMTVManager->__vftable) - 47;
  v9 = v8 <= 1;
  flags = v8 <= 1;
  if ( v5 == 6 )
  {
    v9 = (unsigned int)v9 | 2;
    flags = (int)v9;
  }
  v6 = spAltTabViewHost.ptr_->Show(
         spAltTabViewHost.ptr_,
         (IImmersiveMonitor *)pMTVManager[1].__vftable,
         (ALT_TAB_VIEW_FLAGS)v9,
         (IApplicationView *)pMTVManager[2].__vftable);
  v7 = v6;
  if ( v6 < 0 )
    goto LABEL_13;
  MultitaskingViewTelemetry::AltTabInvoked<enum ALT_TAB_VIEW_FLAGS &>(&flags);
LABEL_9:
  v7 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAltTabViewHost);
  return v7;
}
