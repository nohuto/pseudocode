/*
 * XREFs of ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180531664
 * Callers:
 *     ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18052FCC8 (-CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x180530020 (-EndDrag@WindowArrangementView@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180289A90 (-CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSH.c)
 *     ?AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@@Z @ 0x18052F6E0 (-AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@.c)
 *     ?DropLocationToArrangementAction@WindowArrangementView@@AEAA?AW4ArrangementAction@@W4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18052FD6C (-DropLocationToArrangementAction@WindowArrangementView@@AEAA-AW4ArrangementAction@@W4DropLocatio.c)
 *     ?GetAppViewCloseOverrideOperation@WindowArrangementView@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180530180 (-GetAppViewCloseOverrideOperation@WindowArrangementView@@AEAAJPEAUITabletModePositioner@@PEAUIAp.c)
 *     ?QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrangementViewDragData@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1805318B0 (-QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrange.c)
 */

__int64 __fastcall WindowArrangementView::ProcessDrop(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  int v5; // edi
  HRESULT v6; // eax
  HRESULT Service; // eax
  unsigned __int32 v8; // edi
  int v9; // eax
  int v10; // eax
  struct IAppLayoutOperationBuilder *v12[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF
  struct ITabletModePositioner *v15; // [rsp+78h] [rbp+38h] BYREF

  v5 = WindowArrangementView::DropLocationToArrangementAction(a1, a2);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 64) + 104LL))(*(_QWORD *)(v4 + 64));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 208LL))(*(_QWORD *)(a1 + 72));
    if ( v5 == 6 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      v6 = IUnknown_QueryService(
             *(IUnknown **)(a1 + 8),
             (const GUID *const)&SID_AppCrusher,
             &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883,
             &ppvOut);
      if ( v6 >= 0 )
        ApplicationViewHelpers::CloseView(
          *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 80),
          (__int64)ppvOut,
          *(_DWORD *)(a1 + 268) != 0,
          1,
          23);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5B7,
          (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    }
    if ( *(_DWORD *)(a1 + 264) != 1 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
      Service = IUnknown_QueryService(
                  *(IUnknown **)(a1 + 8),
                  &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                  &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                  (void **)&v15);
      v8 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5C2,
          (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)Service);
LABEL_20:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
        return v8;
      }
      ppvOut = 0LL;
      if ( a2 != 6
        || *(_DWORD *)(a1 + 264) == 2
        || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut),
            WindowArrangementView::GetAppViewCloseOverrideOperation(
              (WindowArrangementView *)a1,
              v15,
              *(struct IApplicationView **)(a1 + 80),
              (struct IAppLayoutOperation **)&ppvOut),
            !ppvOut) )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        v9 = WindowArrangementView::QueryArrangeView(a1, *(_QWORD *)(a1 + 80), a2, &ppvOut);
        v8 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5D0,
            (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
            (const char *)(unsigned int)v9);
LABEL_19:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
          goto LABEL_20;
        }
      }
      v12[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
      if ( (**(int (__fastcall ***)(void *, GUID *, struct IAppLayoutOperationBuilder **))ppvOut)(
             ppvOut,
             &GUID_521214fe_07d7_470b_b6f3_b9d2354cae32,
             v12) >= 0 )
        WindowArrangementView::AddTempAppVisualsToLayoutOperation((WindowArrangementView *)a1, v12[0]);
      v10 = (*(__int64 (__fastcall **)(struct ITabletModePositioner *, void *))(*(_QWORD *)v15 + 72LL))(v15, ppvOut);
      v8 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5DD,
          (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    }
  }
  return 0LL;
}
