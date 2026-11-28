/*
 * XREFs of ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804F3090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1803F56F4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x1804EF21C (-Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x1804EFB20 (-SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1804F0230 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1804F0668 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1804F0720 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x1804F0880 (-_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1804F0B0C (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x1804F0C48 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1804F0D74 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1804F0F20 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804F27E8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x1804F2D50 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 *     ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x1804F2EB4 (-_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x1804F5168 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1804F5360 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1804F589C (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

LRESULT __fastcall DevicesUI::s_ProxyWndProc(HWND hwnd, UINT uMsg, DeviceDisplayItem *wParam, wchar_t *lParam)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  LONG_PTR WindowLongPtrW; // rdi
  unsigned __int16 v11; // r8
  __int64 v13; // r8
  _BOOL8 v14; // r9
  bool v15; // dl
  DirectUI::SimpleTimer *v16; // rcx
  bool v17; // si
  DirectUI::Element *ppElement; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(hwnd, uMsg, (WPARAM)wParam, (LPARAM)lParam);
  if ( uMsg > 0x43F )
  {
    switch ( uMsg )
    {
      case 0x440u:
        if ( *(_QWORD *)(WindowLongPtrW + 760) )
          DevicesUI::_HandleProjectConnectionStateChanged((DevicesUI *)WindowLongPtrW);
        return v8;
      case 0x441u:
        DevicesUI::_CompleteProjectDeviceRePair((DevicesUI *)WindowLongPtrW, (HRESULT)wParam);
        return v8;
      case 0x464u:
        if ( !wParam )
          return v8;
        CCollapsibleDeviceList::AddTile(
          *(CCollapsibleDeviceList **)(WindowLongPtrW + 440),
          (unsigned int)lParam,
          wParam->szID,
          wParam->pszDisplayName,
          wParam->szIconPath,
          1);
        break;
      case 0x465u:
        if ( !wParam )
          return v8;
        CCollapsibleDeviceList::RemoveTile(*(CCollapsibleDeviceList **)(WindowLongPtrW + 440), wParam->szID);
        break;
      case 0x466u:
        v17 = wParam != 0LL;
        if ( CCollapsibleDeviceList::FindTile(*(CCollapsibleDeviceList **)(WindowLongPtrW + 440), lParam, &ppElement) >= 0 )
          DirectUI::Element::SetVisible(ppElement, v17);
        return v8;
      case 0x467u:
        (**(void (__fastcall ***)(__int64, _QWORD, _QWORD, _QWORD))(WindowLongPtrW + 432))(
          WindowLongPtrW + 432,
          0LL,
          (unsigned int)wParam,
          (unsigned int)lParam);
        return v8;
      case 0x468u:
        *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 688) + 8LL) = (_DWORD)lParam;
        *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 688) + 4LL) = (_DWORD)wParam;
LABEL_31:
        DevicesUI::_SyncUIToState((DevicesUI *)WindowLongPtrW);
        return v8;
      case 0x469u:
        v16 = *(DirectUI::SimpleTimer **)(WindowLongPtrW + 744);
        if ( v16 )
          DirectUI::SimpleTimer::Stop(v16);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 224) + 328LL))(*(_QWORD *)(WindowLongPtrW + 224));
        return v8;
      default:
        return DefWindowProcW(hwnd, uMsg, (WPARAM)wParam, (LPARAM)lParam);
    }
    DeviceDisplayItem::Release(wParam);
    return v8;
  }
  switch ( uMsg )
  {
    case 0x43Fu:
      DevicesUI::_HandleProjectConnectionChanged((DevicesUI *)WindowLongPtrW);
      return v8;
    case 0x113u:
      if ( wParam == *(DeviceDisplayItem **)(WindowLongPtrW + 544) )
      {
        TimerInfo::Kill((TimerInfo *)(WindowLongPtrW + 544), hwnd);
        if ( !*(_BYTE *)(*(_QWORD *)(WindowLongPtrW + 688) + 12LL) )
          *(_QWORD *)(WindowLongPtrW + 592) = SetTimer(
                                                hwnd,
                                                *(_QWORD *)(WindowLongPtrW + 608),
                                                *(_DWORD *)(WindowLongPtrW + 616),
                                                0LL);
      }
      else
      {
        if ( wParam == *(DeviceDisplayItem **)(WindowLongPtrW + 592) )
        {
          TimerInfo::Kill((TimerInfo *)(WindowLongPtrW + 592), hwnd);
          SetVisibleWithFade(*(DirectUI::Element **)(WindowLongPtrW + 496), v15);
          *(_BYTE *)(WindowLongPtrW + 465) = 1;
          *(_QWORD *)(WindowLongPtrW + 640) = SetTimer(
                                                hwnd,
                                                *(_QWORD *)(WindowLongPtrW + 656),
                                                *(_DWORD *)(WindowLongPtrW + 664),
                                                0LL);
          return v8;
        }
        if ( wParam != *(DeviceDisplayItem **)(WindowLongPtrW + 640) )
          return v8;
        TimerInfo::Kill((TimerInfo *)(WindowLongPtrW + 640), hwnd);
        *(_BYTE *)(WindowLongPtrW + 465) = 0;
      }
      goto LABEL_31;
    case 0x400u:
      if ( (unsigned int)WinSqmIsOptedIn(v9) )
      {
        DevicesUI::_WriteCharmActionSqm((DevicesUI *)WindowLongPtrW, DC_ADD_DEVICE, v13, v14);
        *(_BYTE *)(WindowLongPtrW + 468) = 1;
      }
      DevicesUI::_LaunchMoSet((DevicesUI *)WindowLongPtrW);
      break;
    case 0x414u:
      DevicesUI::_InitPrinterList((DevicesUI *)WindowLongPtrW);
      return v8;
    case 0x428u:
      DevicesUI::_InitPlayToList((DevicesUI *)WindowLongPtrW);
      return v8;
    case 0x429u:
      if ( lParam )
        DevicesUI::_UpdatePlayState((DevicesUI *)WindowLongPtrW, (CPlayToCharmSessionState *)lParam, v11);
      break;
    default:
      switch ( uMsg )
      {
        case 0x43Cu:
          DevicesUI::_InitProjectList((DevicesUI *)WindowLongPtrW);
          return v8;
        case 0x43Du:
          *(_BYTE *)(*(_QWORD *)(WindowLongPtrW + 688) + 12LL) = 1;
          break;
        case 0x43Eu:
          break;
        default:
          return DefWindowProcW(hwnd, uMsg, (WPARAM)wParam, (LPARAM)lParam);
      }
      DevicesUI::_HandleProjectAvailableDevicesUpdated((DevicesUI *)WindowLongPtrW);
      return v8;
  }
  return v8;
}
