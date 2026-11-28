/*
 * XREFs of ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800710E0
 * Callers:
 *     ?s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180070DB0 (-s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z @ 0x18034E5F0 (-ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x18000B0F0 (-ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z.c)
 *     ?ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z @ 0x18000B130 (-ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z.c)
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x18000C458 (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x18000C600 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x18000C6BC (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF934 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_OnPaint@CEdgeUiInput@@AEAAXPEAUHDC__@@@Z @ 0x18026FB00 (-_OnPaint@CEdgeUiInput@@AEAAXPEAUHDC__@@@Z.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x18026FB74 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x18034E8D8 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18034E938 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ @ 0x18034E9B8 (-_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ.c)
 *     ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z @ 0x18034E9F4 (-_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18034EA7C (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18034EB84 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x18034EC70 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18034EE80 (-_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x18034EF50 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18034F16C (-_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18034F26C (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z @ 0x18034F4B0 (-_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z.c)
 */

LRESULT __fastcall CEdgeUiInput::_WndProc(CEdgeUiInput *this, UINT Msg, HDC a3, unsigned __int64 lpString1, bool a5)
{
  __int64 v5; // rdi
  bool v10; // r12
  struct tagPOINT v11; // rdx
  bool v12; // al
  CEdgeInvoker *v13; // rcx
  HDC hdc; // rbx
  __int64 (__fastcall *v16)(CEdgeInvoker *, struct tagPOINT); // rax
  unsigned int v17; // r12d
  HWND v18; // rcx
  unsigned int v19; // r12d
  bool v20; // bl
  __int64 v21; // rcx
  int v22; // eax
  unsigned __int64 v23; // r15
  HWND v24; // rcx
  int v25; // ebx
  unsigned int v26; // r8d
  bool v27; // dl
  void *ppvOut[2]; // [rsp+30h] [rbp-61h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-51h] BYREF
  tagRECT Point; // [rsp+90h] [rbp-1h] BYREF

  v5 = 0LL;
  if ( Msg == 275 )
  {
    if ( a3 != *((HDC *)this + 20) )
    {
      if ( a3 == *((HDC *)this + 21) )
      {
        v26 = 0;
        v27 = 0;
LABEL_118:
        CEdgeUiInput::_SetTemporaryDisableTimer(this, v27, v26);
      }
      goto LABEL_15;
    }
    v10 = (GetAsyncKeyState(1) & 1) != 0 || (GetAsyncKeyState(2) & 1) != 0 || (GetAsyncKeyState(4) & 1) != 0;
    if ( GetPhysicalCursorPos((LPPOINT)&Point) )
    {
      v11 = *(struct tagPOINT *)&Point.left;
      ppvOut[0] = 0LL;
      v12 = *((_DWORD *)this + 46) != Point.left || *((_DWORD *)this + 47) != Point.top;
      v13 = (CEdgeInvoker *)*((_QWORD *)this + 12);
      *((_QWORD *)this + 23) = *(_QWORD *)&Point.left;
      if ( !v13 )
      {
        if ( *((_BYTE *)this + 142) && v12 && !*((_BYTE *)this + 144) && !CEdgeUiInput::_IsPointInWindow(this, v11) )
        {
          ppvOut[0] = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 8, ppvOut) >= 0 )
          {
            (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut[0] + 80LL))(ppvOut[0], (char *)this + 16);
            CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
          }
LABEL_49:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
        }
        goto LABEL_15;
      }
      if ( v10 )
      {
        v16 = *(__int64 (__fastcall **)(CEdgeInvoker *, struct tagPOINT))(*(_QWORD *)v13 + 48LL);
        if ( v16 == CEdgeInvoker::ObservedMouseButtonDown )
        {
          CEdgeInvoker::ObservedMouseButtonDown(v13, v11);
          goto LABEL_15;
        }
      }
      else
      {
        if ( !v12 && !HIDWORD(ppvOut[0]) )
          goto LABEL_15;
        v16 = *(__int64 (__fastcall **)(CEdgeInvoker *, struct tagPOINT))(*(_QWORD *)v13 + 40LL);
        if ( (char *)v16 == (char *)CEdgeInvoker::ObservedMouseMove )
        {
          CEdgeInvoker::ObservedMouseMove(v13, v11, 0LL);
          goto LABEL_15;
        }
      }
      ((void (*)(void))v16)();
    }
LABEL_15:
    if ( !a5 )
      return DefWindowProcW(*((HWND *)this + 16), Msg, (WPARAM)a3, lpString1);
    return v5;
  }
  if ( Msg >= 0x22 && Msg < 0x113 )
    goto LABEL_20;
  if ( Msg <= 0x200 )
  {
    if ( Msg != 512 )
    {
      switch ( Msg )
      {
        case 1u:
          SetLayeredWindowAttributes(*((HWND *)this + 16), 0, 1u, 2u);
          SetPropW(*((HWND *)this + 16), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
          RegisterDragDrop(*((HWND *)this + 16), (LPDROPTARGET)this + 4);
          goto LABEL_15;
        case 2u:
          if ( *((_QWORD *)this + 20) )
            CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
          RevokeDragDrop(*((HWND *)this + 16));
          goto LABEL_15;
        case 5u:
          if ( IsIconic(*((HWND *)this + 16)) )
            ShowWindow(*((HWND *)this + 16), 4);
          goto LABEL_15;
        case 0xFu:
          goto LABEL_33;
        case 0x14u:
          return 1LL;
        case 0x1Au:
          if ( *((_DWORD *)this + 30)
            || !lpString1
            || CompareStringOrdinal((LPCWCH)lpString1, -1, L"SettingsCacheChangeMessage", -1, 1) != 2 )
          {
            goto LABEL_15;
          }
          ppvOut[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 1),
                 (const GUID *const)&SID_EdgeUi,
                 &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                 ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut[0] + 40LL))(ppvOut[0], 0LL);
          goto LABEL_49;
        case 0x21u:
          return 3LL;
        default:
          goto LABEL_20;
      }
    }
    if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this)
      && (*((_BYTE *)this + 136) || ((unsigned __int8)a3 & 0x13) == 0) )
    {
      LODWORD(ppvOut[0]) = (__int16)lpString1;
      HIDWORD(ppvOut[0]) = SWORD1(lpString1);
      CEdgeUiInput::_OnMouseMove(this, (struct tagPOINT)ppvOut[0], 1, a5);
    }
    return v5;
  }
  if ( Msg > 0x318 )
  {
LABEL_20:
    if ( Msg != CEdgeUiInput::s_WM_MouseLeftChildEdgy )
      goto LABEL_15;
    GetPhysicalCursorPos((LPPOINT)ppvOut);
    if ( *((HWND *)this + 16) != WindowFromPhysicalPoint((POINT)ppvOut[0]) && GetCapture() != *((HWND *)this + 16) )
      CEdgeUiInput::_OnMouseLeave(this);
  }
  else if ( Msg == 792 )
  {
LABEL_33:
    if ( a3 )
    {
      CEdgeUiInput::_OnPaint(this, a3);
    }
    else
    {
      BeginPaint(*((HWND *)this + 16), &Paint);
      hdc = Paint.hdc;
      if ( GetClipBox(Paint.hdc, &Point) == 1 )
        GetClientRect(*((HWND *)this + 16), &Point);
      SHFillRectClr(hdc, &Point, 0LL);
      EndPaint(*((HWND *)this + 16), &Paint);
    }
  }
  else
  {
    switch ( Msg )
    {
      case 0x201u:
        LODWORD(ppvOut[0]) = (__int16)lpString1;
        HIDWORD(ppvOut[0]) = SWORD1(lpString1);
        if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
        {
          if ( a5 && *((_DWORD *)this + 30) <= 1u )
          {
            CEdgeUiInput::_OnPointerDown(this, 1u, (struct tagPOINT)ppvOut[0], 1);
            ppvOut[0] = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 8, ppvOut) >= 0 )
LABEL_93:
              (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut[0] + 48LL))(ppvOut[0], (char *)this + 16);
LABEL_94:
            CEdgeUiInput::_CancelTouchDrag(this);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
          }
          else
          {
            CEdgeUiInput::_OnMouseDown(this, (struct tagPOINT)ppvOut[0], a5);
          }
        }
        else
        {
          CEdgeUiInput::_OnMouseMove(this, (struct tagPOINT)ppvOut[0], 0, a5);
        }
        break;
      case 0x202u:
        if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
        {
          LODWORD(ppvOut[0]) = (__int16)lpString1;
          HIDWORD(ppvOut[0]) = SWORD1(lpString1);
          CEdgeUiInput::_OnMouseUp(this, (struct tagPOINT)ppvOut[0]);
        }
        return v5;
      case 0x215u:
        if ( *((_BYTE *)this + 136) )
        {
          if ( *((_QWORD *)this + 12) )
          {
            ppvOut[0] = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 8, ppvOut) >= 0 )
              (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut[0] + 96LL))(ppvOut[0], (char *)this + 16);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
          }
          CEdgeUiInput::_CancelMouseDrag(this);
        }
        return v5;
      case 0x23Du:
        v26 = (unsigned __int16)lpString1;
        v27 = 1;
        goto LABEL_118;
      case 0x241u:
      case 0x242u:
      case 0x243u:
      case 0x249u:
      case 0x24Au:
      case 0x24Bu:
      case 0x24Du:
      case 0x24Eu:
      case 0x24Fu:
        if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)a3) )
          goto LABEL_15;
        return v5;
      case 0x245u:
        v19 = (unsigned __int16)a3;
        if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)a3)
          || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
        {
          goto LABEL_15;
        }
        v22 = (__int16)lpString1;
        v23 = lpString1 >> 16;
        HIDWORD(ppvOut[0]) = (__int16)v23;
        LODWORD(ppvOut[0]) = v22;
        if ( *((_DWORD *)this + 46) != v22 || *((_DWORD *)this + 47) != (__int16)v23 )
        {
          v24 = (HWND)*((_QWORD *)this + 16);
          *((void **)this + 23) = ppvOut[0];
          ScreenToClient(v24, (LPPOINT)ppvOut);
          v25 = *((unsigned __int8 *)this + 138);
          CEdgeUiInput::_OnPointerUpdate(this, v19, (struct tagPOINT)ppvOut[0]);
          if ( *((_DWORD *)this + 30) == 2 && !v25 && *((_BYTE *)this + 138) && *((_QWORD *)this + 10) )
            goto LABEL_69;
        }
        return v5;
      case 0x246u:
        v19 = (unsigned __int16)a3;
        if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)a3)
          || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
        {
          goto LABEL_15;
        }
        v20 = a5;
        LODWORD(ppvOut[0]) = (__int16)lpString1;
        HIDWORD(ppvOut[0]) = SWORD1(lpString1);
        *((_DWORD *)this + 47) = 0x80000000;
        *((_DWORD *)this + 46) = 0x80000000;
        if ( !a5 )
        {
          v21 = *((_QWORD *)this + 13);
          if ( v21 )
            v20 = (*(unsigned __int8 (__fastcall **)(__int64, void *))(*(_QWORD *)v21 + 40LL))(v21, ppvOut[0]) != 0;
        }
        ScreenToClient(*((HWND *)this + 16), (LPPOINT)ppvOut);
        CEdgeUiInput::_OnPointerDown(this, v19, (struct tagPOINT)ppvOut[0], v20);
        if ( *((_BYTE *)this + 137) && *((_QWORD *)this + 10) && *((_DWORD *)this + 30) <= 1u )
LABEL_69:
          DwmShowContact(v19, 0LL);
        return v5;
      case 0x247u:
        v17 = (unsigned __int16)a3;
        if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)a3)
          || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
        {
          goto LABEL_15;
        }
        v18 = (HWND)*((_QWORD *)this + 16);
        LODWORD(ppvOut[0]) = (__int16)lpString1;
        HIDWORD(ppvOut[0]) = SWORD1(lpString1);
        ScreenToClient(v18, (LPPOINT)ppvOut);
        CEdgeUiInput::_OnPointerUp(this, v17, (struct tagPOINT)ppvOut[0]);
        return v5;
      case 0x24Cu:
        if ( !*((_BYTE *)this + 137) )
          return v5;
        ppvOut[0] = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 8, ppvOut) >= 0 )
          goto LABEL_93;
        goto LABEL_94;
      case 0x2A1u:
        LODWORD(ppvOut[0]) = (__int16)lpString1;
        HIDWORD(ppvOut[0]) = SWORD1(lpString1);
        CEdgeUiInput::_OnMouseHover(this, (struct tagPOINT)ppvOut[0]);
        goto LABEL_15;
      case 0x2A3u:
        CEdgeUiInput::_OnMouseLeave(this);
        goto LABEL_15;
      case 0x2CCu:
        return 65537LL;
      default:
        goto LABEL_20;
    }
  }
  return v5;
}
