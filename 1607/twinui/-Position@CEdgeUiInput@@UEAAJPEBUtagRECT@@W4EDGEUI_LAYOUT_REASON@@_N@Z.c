/*
 * XREFs of ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800719B0
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180070570 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z @ 0x18006F8E0 (-GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z.c)
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18006FCB0 (-GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x180070E4C (-_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x180072040 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIImmersiveSystemModeNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009B670 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_18009B670.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180144664 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::Position(__int64 a1, tagRECT *a2, __int64 a3, char a4)
{
  int v4; // eax
  int v5; // r15d
  int v9; // r9d
  int v10; // edx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, tagRECT *); // rcx
  int v12; // eax
  __int64 (__fastcall *v13)(const RECT *, LONG *, LONG *, LONG *, unsigned int *); // r10
  int v14; // eax
  int top; // r8d
  int right; // r9d
  int left; // edx
  __int64 *v18; // rcx
  __int64 v19; // rax
  tagRECT v21; // xmm0
  __int64 (__fastcall ***v22)(_QWORD, GUID *, tagRECT *); // rcx
  int v23; // eax
  __int64 (__fastcall *v24)(const RECT *, LONG *, LONG *, LONG *, unsigned int *); // r10
  int v25; // eax
  unsigned int v26; // edx
  __int64 (__fastcall ***v27)(_QWORD, GUID *, tagRECT *); // rcx
  int v28; // eax
  __int64 (__fastcall *v29)(const RECT *, LONG *, LONG *, LONG *, unsigned int *); // r10
  int v30; // eax
  IUnknown *v31; // rcx
  HRESULT v32; // eax
  __int64 *v33; // rbx
  __int64 (__fastcall *v34)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *); // rax
  int TrayStuckPlace; // eax
  BOOL v36; // eax
  int yBottom; // [rsp+20h] [rbp-49h]
  int yBottoma; // [rsp+20h] [rbp-49h]
  unsigned int v39; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v40; // [rsp+44h] [rbp-25h] BYREF
  unsigned int v41; // [rsp+48h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-19h] BYREF
  tagRECT v43; // [rsp+58h] [rbp-11h] BYREF
  tagRECT rc; // [rsp+70h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp+17h] BYREF

  v4 = *(_DWORD *)(a1 + 104);
  v5 = 0;
  rc = 0LL;
  if ( v4 < 0 )
    goto LABEL_80;
  if ( v4 <= 1 )
    goto LABEL_24;
  switch ( v4 )
  {
    case 2:
      *(_DWORD *)(a1 + 136) = (a2->bottom - a2->top) / 3;
      goto LABEL_28;
    case 3:
      v31 = *(IUnknown **)(a1 - 8);
      ppvOut = 0LL;
      v32 = IUnknown_QueryService(
              v31,
              (const GUID *const)&SID_EdgeUi,
              &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
              &ppvOut);
      v33 = (__int64 *)ppvOut;
      if ( v32 >= 0 )
      {
        v34 = *(__int64 (__fastcall **)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *))(*(_QWORD *)ppvOut + 80LL);
        if ( v34 == CEdgeUiManager::GetTrayStuckPlace )
        {
          TrayStuckPlace = CEdgeUiManager::GetTrayStuckPlace(
                             (CEdgeUiManager *)ppvOut,
                             (enum EDGEUI_TRAYSTUCKPLACE *)&v39);
        }
        else
        {
          TrayStuckPlace = v34((CEdgeUiManager *)ppvOut, (enum EDGEUI_TRAYSTUCKPLACE *)&v39);
          v33 = (__int64 *)ppvOut;
        }
        if ( TrayStuckPlace >= 0 )
        {
          v43 = *a2;
          if ( v39 )
          {
            switch ( v39 )
            {
              case 1u:
                v43.bottom = v43.top + 1;
                break;
              case 2u:
                v43.left = v43.right - 1;
                break;
              case 3u:
                v43.top = v43.bottom - 1;
                break;
              default:
                SetRectEmpty(&v43);
                v33 = (__int64 *)ppvOut;
                break;
            }
          }
          else
          {
            v43.right = v43.left + 1;
          }
          rc = v43;
        }
      }
      if ( !v33 )
        goto LABEL_24;
      ppvOut = 0LL;
      v19 = *v33;
      goto LABEL_23;
    case 4:
      *(_QWORD *)&v43.left = 0LL;
      v27 = *(__int64 (__fastcall ****)(_QWORD, GUID *, tagRECT *))(a1 - 8);
      if ( (char *)**v27 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        v28 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                v27,
                &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &v43);
      else
        v28 = (**v27)(v27, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v43);
      if ( v28 < 0 )
        goto LABEL_21;
      v29 = *(__int64 (__fastcall **)(const RECT *, LONG *, LONG *, LONG *, unsigned int *))(**(_QWORD **)&v43.left
                                                                                           + 24LL);
      v30 = v29 == CEdgeUiManager::GetCornerMetrics
          ? CEdgeUiManager::GetCornerMetrics(
              *(const RECT **)&v43.left,
              (LONG *)&v41,
              (LONG *)&v39,
              (LONG *)&v40,
              (unsigned int *)&ppvOut)
          : ((__int64 (__fastcall *)(_QWORD, unsigned int *, unsigned int *, unsigned int *))v29)(
              *(_QWORD *)&v43.left,
              &v41,
              &v39,
              &v40);
      if ( v30 < 0 )
        goto LABEL_21;
      top = a2->top;
      yBottoma = (_DWORD)ppvOut + top + v39;
      if ( a4 )
      {
        right = a2->right;
        left = right - v41 - v40;
      }
      else
      {
        left = a2->left;
        right = v40 + a2->left + v41;
      }
      goto LABEL_20;
    case 5:
      *(_QWORD *)&v43.left = 0LL;
      v11 = *(__int64 (__fastcall ****)(_QWORD, GUID *, tagRECT *))(a1 - 8);
      if ( (char *)**v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        v12 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                v11,
                &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &v43);
      else
        v12 = (**v11)(v11, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v43);
      if ( v12 < 0 )
        goto LABEL_21;
      v13 = *(__int64 (__fastcall **)(const RECT *, LONG *, LONG *, LONG *, unsigned int *))(**(_QWORD **)&v43.left
                                                                                           + 24LL);
      v14 = v13 == CEdgeUiManager::GetCornerMetrics
          ? CEdgeUiManager::GetCornerMetrics(
              *(const RECT **)&v43.left,
              (LONG *)&ppvOut,
              (LONG *)&v40,
              (LONG *)&v39,
              &v41)
          : ((__int64 (__fastcall *)(_QWORD, void **, unsigned int *, unsigned int *))v13)(
              *(_QWORD *)&v43.left,
              &ppvOut,
              &v40,
              &v39);
      if ( v14 < 0 )
        goto LABEL_21;
      top = a2->top;
      yBottoma = v41 + top + v40;
      if ( a4 )
      {
        left = a2->left;
        right = v39 + a2->left + (_DWORD)ppvOut;
      }
      else
      {
        right = a2->right;
        left = right - (_DWORD)ppvOut - v39;
      }
LABEL_20:
      SetRect(&rc, left, top, right, yBottoma);
LABEL_21:
      v18 = *(__int64 **)&v43.left;
      if ( !*(_QWORD *)&v43.left )
        goto LABEL_24;
      *(_QWORD *)&v43.left = 0LL;
      v19 = *v18;
LABEL_23:
      (*(void (**)(void))(v19 + 16))();
      goto LABEL_24;
    case 6:
      goto LABEL_24;
  }
  if ( v4 != 7 )
  {
    if ( v4 == 8 )
    {
LABEL_28:
      SetRectEmpty(&rc);
      v21 = *a2;
      *(_QWORD *)&v43.left = 0LL;
      v22 = *(__int64 (__fastcall ****)(_QWORD, GUID *, tagRECT *))(a1 - 8);
      Rect = v21;
      Rect.bottom = v21.top + 4;
      if ( (char *)**v22 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        v23 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                v22,
                &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &v43);
      else
        v23 = (**v22)(v22, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v43);
      if ( v23 >= 0 )
      {
        v24 = *(__int64 (__fastcall **)(const RECT *, LONG *, LONG *, LONG *, unsigned int *))(**(_QWORD **)&v43.left
                                                                                             + 24LL);
        v25 = v24 == CEdgeUiManager::GetCornerMetrics
            ? CEdgeUiManager::GetCornerMetrics(
                *(const RECT **)&v43.left,
                (LONG *)&ppvOut,
                (LONG *)&v40,
                (LONG *)&v39,
                &v41)
            : ((__int64 (__fastcall *)(_QWORD, void **, unsigned int *, unsigned int *))v24)(
                *(_QWORD *)&v43.left,
                &ppvOut,
                &v40,
                &v39);
        if ( v25 >= 0 )
        {
          v26 = v39 + (_DWORD)ppvOut;
          if ( a4 )
            Rect.right -= v26;
          else
            Rect.left += v26;
        }
      }
      rc = Rect;
      goto LABEL_21;
    }
LABEL_80:
    SetRectEmpty(&rc);
    return (unsigned int)-2147418113;
  }
  yBottom = a2->bottom;
  if ( a4 )
  {
    v10 = a2->left;
    v9 = v10 + 20;
  }
  else
  {
    v9 = a2->right;
    v10 = v9 - 20;
  }
  SetRect(&rc, v10, yBottom - 20, v9, yBottom);
LABEL_24:
  if ( !GetWindowRect(*(HWND *)(a1 + 112), &Rect) || !EqualRect(&Rect, &rc) )
  {
    SetWindowRgn(*(HWND *)(a1 + 112), 0LL, 0);
    SetWindowPos(*(HWND *)(a1 + 112), 0LL, rc.left, rc.top, rc.right - rc.left, rc.bottom - rc.top, 0x14u);
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&rc) || (unsigned int)(*(_DWORD *)(a1 + 104) - 4) > 3 )
    {
      if ( CEdgeUiInput::_IsTopEdge((CEdgeUiInput *)(a1 - 16)) )
      {
        v36 = IsRectEmpty(&rc);
        ShowWindow(*(HWND *)(a1 + 112), !v36 ? 4 : 0);
      }
    }
    else
    {
      v5 = CEdgeUiInput::_ComputeCornerRegion(
             (CEdgeUiInput *)(a1 - 16),
             rc.right - rc.left,
             rc.bottom - rc.top,
             a4,
             (HRGN *)&v43);
      if ( v5 >= 0 && !SetWindowRgn(*(HWND *)(a1 + 112), *(HRGN *)&v43.left, 0) )
        DeleteObject(*(HGDIOBJ *)&v43.left);
    }
  }
  return (unsigned int)v5;
}
