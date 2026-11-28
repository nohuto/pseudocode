/*
 * XREFs of ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N@Z @ 0x18005868C
 * Callers:
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z @ 0x1800596C4 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z.c)
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18005A070 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180525D60 (-ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1805261B0 (-InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1805281EC (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x1800430BC (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 *     ?IsPlaceModeEnabled@@YA_NXZ @ 0x1800447D0 (-IsPlaceModeEnabled@@YA_NXZ.c)
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800587C8 (-InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::SwitchToAppHelper(__int64 a1, __int64 a2, unsigned int a3, _BYTE *a4)
{
  unsigned int v5; // edi
  __int64 v8; // rcx
  IUnknown *v9; // rcx
  bool *v10; // r9
  int IsLauncherVisibleOnMonitor; // eax
  int v12; // eax
  unsigned __int32 v13; // ebx
  HRESULT v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  int inited; // eax
  struct IUnknown *v20[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  char v22; // [rsp+70h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+48h] BYREF

  v5 = a3;
  if ( a4 )
    *a4 = 0;
  if ( (a3 & 4) == 0
    && (unsigned __int8)IsPlaceModeEnabled(a1)
    && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 192) + 80LL))(*(_QWORD *)(a1 + 192), 1LL) > 1 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
    v15 = IUnknown_QueryService(
            *(IUnknown **)(a1 + 8),
            &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
            &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
            &ppvOut);
    v13 = v15;
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 56LL))(
              ppvOut,
              a2,
              *(_QWORD *)(a1 + 192));
      v13 = v15;
      if ( v15 >= 0 )
      {
        if ( a4 )
          *a4 = 1;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
        return 0LL;
      }
      v16 = 2316LL;
    }
    else
    {
      v16 = 2315LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v15,
      (int)v20[0]);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  }
  else if ( IsPPIEdition() )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    inited = TabletModePositioner::InitLayoutOperationHelper(
               (IUnknown *)a1,
               &CLSID_PPILayoutOperation,
               &GUID_141b6895_4eed_471c_aae8_9c6d5773dafa,
               &ppvOut);
    v13 = inited;
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2, v5);
      v13 = inited;
      if ( inited >= 0 )
      {
        inited = TabletModePositioner::ApplyLayoutOperationHelper((TabletModePositioner *)a1, (struct IUnknown *)ppvOut);
        v13 = inited;
        if ( inited >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          return 0LL;
        }
        v17 = 2349LL;
      }
      else
      {
        v17 = 2348LL;
      }
    }
    else
    {
      v17 = 2347LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)inited,
      (int)v20[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 376);
    LODWORD(ppvOut) = 0;
    (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v8 + 40LL))(v8, &ppvOut);
    v9 = *(IUnknown **)(a1 + 8);
    v22 = 0;
    IsLauncherVisibleOnMonitor = ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
                                   v9,
                                   0LL,
                                   (struct IImmersiveLauncher *)&v22,
                                   v10);
    if ( IsLauncherVisibleOnMonitor < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA3F,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)IsLauncherVisibleOnMonitor,
        (int)v20[0]);
    if ( v22 )
    {
      v5 |= 0x18u;
    }
    else if ( (_DWORD)ppvOut )
    {
      v5 |= 8u;
    }
    v20[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
    v12 = TabletModePositioner::InitLayoutOperationHelper(
            (IUnknown *)a1,
            &CLSID_AppSwitchOperation,
            &GUID_b3b709e2_bf68_4d75_b725_6b7d34fa01d3,
            (void **)v20);
    v13 = v12;
    if ( v12 < 0 )
    {
      v18 = 2338LL;
    }
    else
    {
      v12 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD))v20[0]->__vftable[1].Release)(v20[0], a2, v5);
      v13 = v12;
      if ( v12 < 0 )
      {
        v18 = 2339LL;
      }
      else
      {
        v12 = TabletModePositioner::ApplyLayoutOperationHelper((TabletModePositioner *)a1, v20[0]);
        v13 = v12;
        if ( v12 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
          return 0LL;
        }
        v18 = 2340LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v12,
      (int)v20[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
  }
  return v13;
}
