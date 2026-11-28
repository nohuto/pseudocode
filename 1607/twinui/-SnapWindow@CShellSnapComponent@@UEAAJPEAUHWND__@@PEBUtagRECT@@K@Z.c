/*
 * XREFs of ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x18005ADE0
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18005B4B0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x180042174 (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 *     ?SetWindowArrangement@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@PEBUtagRECT@@PEAU3@K@Z @ 0x18005C0E0 (-SetWindowArrangement@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@PEBUtagRECT@@PEAU3@K@.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x180074D30 (-GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20 (-GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::SnapWindow(
        CShellSnapComponent *this,
        HWND a2,
        const struct tagRECT *a3,
        unsigned int a4)
{
  HMONITOR v8; // rax
  CImmersiveMonitorManager *v9; // rbx
  HMONITOR v10; // rsi
  __int64 (__fastcall *v11)(CImmersiveMonitorManager *__hidden, HMONITOR, struct IImmersiveMonitor **); // rax
  int v12; // eax
  unsigned int v13; // ebx
  int (*v14)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  CApplicationViewManager *v16; // rbx
  __int64 (__fastcall *v17)(CApplicationViewManager *__hidden, HWND, struct IApplicationView **); // rax
  int ViewForHwnd; // eax
  __int64 (__fastcall *v19)(CTrustedComponentForegroundControl *__hidden, HWND, const struct tagRECT *, struct tagRECT *, unsigned int); // rax
  int v20; // eax
  __int64 v22; // rdx
  unsigned int v23; // [rsp+20h] [rbp-60h]
  CImmersiveMonitor *v24; // [rsp+30h] [rbp-50h] BYREF
  struct IApplicationView *v25; // [rsp+38h] [rbp-48h] BYREF
  RECT v26; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT v27; // [rsp+50h] [rbp-30h] BYREF
  struct tagRECT v28; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  if ( !CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    v13 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BA,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)0x8007139FLL,
      v23);
    return v13;
  }
  *(_QWORD *)&v27.left = 0LL;
  *(_QWORD *)&v27.right = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v8 = MonitorFromRect(a3, 1u);
  v9 = (CImmersiveMonitorManager *)*((_QWORD *)this + 3);
  v10 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v11 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, HMONITOR, struct IImmersiveMonitor **))(*(_QWORD *)v9 + 48LL);
  if ( v11 == CImmersiveMonitorManager::GetFromHandle )
    v12 = CImmersiveMonitorManager::GetFromHandle(v9, v10, &v24);
  else
    v12 = v11(v9, v10, &v24);
  v13 = v12;
  if ( v12 < 0 )
  {
    v22 = 452LL;
  }
  else
  {
    v14 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)v24 + 88LL);
    if ( v14 == CImmersiveMonitor::GetWorkArea )
      WorkArea = CImmersiveMonitor::GetWorkArea(v24, &v27);
    else
      WorkArea = ((__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))v14)(v24, &v27);
    v13 = WorkArea;
    if ( WorkArea < 0 )
    {
      v22 = 453LL;
    }
    else
    {
      v16 = (CApplicationViewManager *)*((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v25);
      v17 = *(__int64 (__fastcall **)(CApplicationViewManager *__hidden, HWND, struct IApplicationView **))(*(_QWORD *)v16 + 48LL);
      if ( v17 == CApplicationViewManager::GetViewForHwnd )
        ViewForHwnd = CApplicationViewManager::GetViewForHwnd(v16, a2, &v25);
      else
        ViewForHwnd = v17(v16, a2, &v25);
      v13 = ViewForHwnd;
      if ( ViewForHwnd < 0 )
      {
        v22 = 454LL;
      }
      else
      {
        v26 = *a3;
        SnapLayoutHelpers::ExtendIfTopAlignedQuadrant((__int64)&v28, v25, (__int128 *)&v26.left);
        v23 = a4;
        v19 = *(__int64 (__fastcall **)(CTrustedComponentForegroundControl *__hidden, HWND, const struct tagRECT *, struct tagRECT *, unsigned int))(*(_QWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl + 48LL);
        if ( v19 == CTrustedComponentForegroundControl::SetWindowArrangement )
          v20 = CTrustedComponentForegroundControl::SetWindowArrangement(
                  CShellSnapComponent::s_spTrustedComponentForegroundControl,
                  a2,
                  &v28,
                  0LL,
                  a4);
        else
          v20 = ((__int64 (__fastcall *)(CTrustedComponentForegroundControl *, HWND, struct tagRECT *, _QWORD))v19)(
                  CShellSnapComponent::s_spTrustedComponentForegroundControl,
                  a2,
                  &v28,
                  0LL);
        v13 = v20;
        if ( v20 >= 0 )
          goto LABEL_14;
        v22 = 457LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)v13,
    v23);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v25);
  return v13;
}
