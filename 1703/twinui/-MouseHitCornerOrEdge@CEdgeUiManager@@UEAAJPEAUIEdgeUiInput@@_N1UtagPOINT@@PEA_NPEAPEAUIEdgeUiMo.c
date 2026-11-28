/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180009100
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180009F18 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180008CD4 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180009388 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x18000945C (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180009484 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1800095A8 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z @ 0x18000AE20 (-EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsHintSupported@CEdgeInvoker@@UEAAHXZ @ 0x1800266C0 (-IsHintSupported@CEdgeInvoker@@UEAAHXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::MouseHitCornerOrEdge(
        CEdgeUiManager *this,
        IEdgeUiInput *pEdgeInput,
        bool fFromHint,
        bool fSimulate,
        tagPOINT ptLocation,
        bool *pfShowingHint,
        IEdgeUiMouseInvocation **ppInvoker)
{
  bool *v7; // r14
  CEdgeUiManager *v8; // rsi
  IEdgeUiMouseInvocation **v9; // r12
  int v12; // ebx
  EDGEUI_INDEX v13; // eax
  __int64 v14; // rdi
  EdgeTelemetry *v15; // rcx
  bool v16; // r9
  int (__fastcall *v17)(CEdgeInvoker *); // rax
  int IsHintSupported; // eax
  LPVOID Context; // [rsp+30h] [rbp-30h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v21; // [rsp+38h] [rbp-28h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v22; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> spEdgeUiMouseInvocation; // [rsp+A0h] [rbp+40h] BYREF
  bool v24; // [rsp+B0h] [rbp+50h]
  bool v25; // [rsp+B8h] [rbp+58h]

  v25 = fSimulate;
  v24 = fFromHint;
  v7 = pfShowingHint;
  v8 = (CEdgeUiManager *)((char *)this - 128);
  v9 = ppInvoker;
  v12 = -2147024809;
  *pfShowingHint = 0;
  *v9 = 0LL;
  v13 = CEdgeUiManager::_IndexFromEdgeInput((CEdgeUiManager *)((char *)this - 128), pEdgeInput);
  v14 = v13;
  if ( (unsigned int)(v13 - 2) <= 5 && !CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v8, v13) )
  {
    spEdgeUiMouseInvocation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiMouseInvocation);
    spEdgeUiMouseInvocation.ptr_ = 0LL;
    InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pfShowingHint, &Context);
    if ( (_DWORD)pfShowingHint )
    {
      Context = &qword_180684D00;
      v21.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
      qword_180684D00 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
      v21.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v21);
    }
    if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
    {
      InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&ppInvoker, (LPVOID *)&v21.m_pSelf);
      if ( (_DWORD)ppInvoker )
      {
        v22.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
        v21.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&qword_180684D00;
        qword_180684D00 = (__int64)ImmersiveIconsLogging::`vftable';
        atexit((void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
        v22.m_flags = 0;
        wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v22);
      }
      EdgeTelemetry::EdgeUiInvoked_(v15, v14, 1u);
    }
    v12 = CEdgeUiManager::_AcquireInvokerForComponent(
            v8,
            s_rgComponentMapForMouse[v14],
            &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
            (void **)&spEdgeUiMouseInvocation.ptr_);
    if ( v12 >= 0 )
    {
      ppInvoker = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppInvoker);
      if ( (spEdgeUiMouseInvocation.ptr_->QueryInterface(
              spEdgeUiMouseInvocation.ptr_,
              &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
              (void **)&ppInvoker) < 0
         || ((v17 = (int (__fastcall *)(CEdgeInvoker *))(*ppInvoker)[4].__vftable, v17 != CEdgeInvoker::IsHintSupported)
           ? (IsHintSupported = ((__int64 (*)(void))v17)())
           : (IsHintSupported = CEdgeInvoker::IsHintSupported((CEdgeInvoker *)ppInvoker)),
             IsHintSupported))
        && CEdgeUiManager::_TryShowEdgeHint(v8, pEdgeInput, v24, v16, ptLocation, (bool *)&pfShowingHint) >= 0
        && (_BYTE)pfShowingHint
        && !v25 )
      {
        *v7 = 1;
        v12 = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgInputs[2]);
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spEdgeUiMouseInvocation);
        *v9 = spEdgeUiMouseInvocation.ptr_;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          Template_q(
            Microsoft_Windows_Immersive_ShellHandle,
            &EdgeUi_Invoke_Mouse_HitSingleEdge,
            s_rgComponentMapForMouse[v14]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppInvoker);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiMouseInvocation);
  }
  return (unsigned int)v12;
}
