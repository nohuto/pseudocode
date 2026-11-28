/*
 * XREFs of ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000ACD0
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18000AAF0 (-v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x18000B230 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18000AED0 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x18000AFE4 (--$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x180066378 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180067CAC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x18006FA30 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x18006FD00 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskbarInvoker::v_Invoke(__int64 a1, struct IUnknown *a2, struct IImmersiveMonitor *a3, int a4)
{
  unsigned __int8 v5; // di
  TabletModeHelpers *v6; // rcx
  HWND TrayWindowForMonitor; // r14
  bool v8; // si
  TabletModeHelpers *v9; // rcx
  void (*v10)(void); // rax
  void (__fastcall *v12)(void *, __int64); // rax
  void *ppvOut; // [rsp+50h] [rbp+30h] BYREF
  int v14; // [rsp+68h] [rbp+48h] BYREF

  v14 = a4;
  v5 = (unsigned __int8)a2;
  TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(*(TaskbarHelpers **)(a1 + 8), a2, a3);
  if ( TrayWindowForMonitor )
  {
    v8 = 0;
    if ( v5 )
    {
      v8 = *(_BYTE *)(a1 + 100)
        || TabletModeHelpers::IsTabletMode(v6) && TabletModeHelpers::IsTabletModeAutoHideEnabled(v9);
      if ( SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, 0LL) )
      {
        if ( *(_BYTE *)(a1 + 65) )
          v5 = 0;
        *(_BYTE *)(a1 + 64) = 1;
      }
    }
    if ( SendMessageW(TrayWindowForMonitor, 0x5BEu, v5, v8) )
    {
      *(_BYTE *)(a1 + 64) = v5;
      if ( v5 )
      {
        EdgeTelemetry::EdgeUiInvokeTaskbar<enum RAW_INPUT_TYPE &>(&v14);
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *(IUnknown **)(a1 + 8),
               (const GUID *const)&SID_EdgeUi,
               &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
               &ppvOut) >= 0 )
        {
          v10 = *(void (**)(void))(*(_QWORD *)ppvOut + 120LL);
          if ( (char *)v10 == (char *)CEdgeUiManager::UpdateEdgeWindowZorder )
            CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)ppvOut);
          else
            v10();
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
    }
    if ( !*(_BYTE *)(a1 + 64) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 8),
             (const GUID *const)&SID_EdgeUi,
             &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
             &ppvOut) >= 0 )
      {
        v12 = *(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL);
        if ( (char *)v12 == (char *)CEdgeUiManager::DismissedUI )
          CEdgeUiManager::DismissedUI(ppvOut, 3LL);
        else
          v12(ppvOut, 3LL);
      }
      *(_BYTE *)(a1 + 65) = 0;
      *(_BYTE *)(a1 + 101) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  return 0LL;
}
