/*
 * XREFs of ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x18000AC10
 * Callers:
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x18000B230 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18000AED0 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18006FCB0 (-GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskbarInvoker::v_HitCornerOrEdge(IUnknown **this, struct tagPOINT a2, char a3)
{
  struct IUnknown *v5; // rdx
  struct IImmersiveMonitor *v6; // r8
  enum EDGEUI_TRAYSTUCKPLACE *v7; // rdx
  __int64 (__fastcall *v8)(CEdgeUiManager *__hidden, enum EDGEUI_TRAYSTUCKPLACE *); // rax
  HWND TrayWindowForMonitor; // rax
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+40h] [rbp+18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         this[1],
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut) >= 0 )
  {
    v7 = (enum EDGEUI_TRAYSTUCKPLACE *)(this + 14);
    v8 = *(__int64 (__fastcall **)(CEdgeUiManager *__hidden, enum EDGEUI_TRAYSTUCKPLACE *))(*(_QWORD *)ppvOut + 80LL);
    if ( v8 == CEdgeUiManager::GetTrayStuckPlace )
      CEdgeUiManager::GetTrayStuckPlace((CEdgeUiManager *)ppvOut, v7);
    else
      v8((CEdgeUiManager *)ppvOut, v7);
  }
  if ( a3 )
  {
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor((TaskbarHelpers *)this[1], v5, v6);
    if ( TrayWindowForMonitor )
    {
      if ( (unsigned int)GetWindowBand(TrayWindowForMonitor, &v12) && v12 != 1 )
      {
        *((_BYTE *)this + 64) = 1;
        *((_BYTE *)this + 101) = 1;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
