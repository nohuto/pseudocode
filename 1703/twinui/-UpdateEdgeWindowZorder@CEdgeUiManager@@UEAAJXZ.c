/*
 * XREFs of ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180086260
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000A4E0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x1800864C0 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180086D20 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::UpdateEdgeWindowZorder(CEdgeUiManager *this)
{
  HRESULT Error; // ebx
  __int64 v3; // rcx
  HWND__ *v4; // rax
  __int64 v5; // rcx
  HWND__ *v6; // rax
  __int64 v7; // rcx
  HWND__ *v8; // rax
  __int64 v9; // rcx
  HWND__ *v10; // rax
  __int64 v11; // rcx
  HWND__ *v12; // rax
  __int64 v13; // rcx
  HWND__ *v14; // rax
  HDWP v15; // rsi
  unsigned __int64 v16; // rdi
  CEdgeUiManager::UpdateEdgeWindowZorder::__l5::HWNDZORDERPAIR *v17; // r14
  CEdgeUiManager::UpdateEdgeWindowZorder::__l5::HWNDZORDERPAIR rgHwnds[5]; // [rsp+40h] [rbp-68h] BYREF

  Error = -2147019873;
  v3 = *(_QWORD *)&this->_dwFullScreenPositionerNotificationCookie;
  if ( v3 && (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3) )
  {
    v4 = (HWND__ *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_rcMonitor.left + 24LL))(*(_QWORD *)&this->_rcMonitor.left);
    v5 = *(_QWORD *)&this->_fFullscreenDesktopWindowIsUp;
    rgHwnds[0].hwndInsertAfter = 0LL;
    rgHwnds[0].hwnd = v4;
    v6 = (HWND__ *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    v7 = *(_QWORD *)&this->_cxCornerBody;
    rgHwnds[1].hwnd = v6;
    v8 = (HWND__ *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    v9 = *(_QWORD *)&this->_rcWorkAreaAutoHideImmune.left;
    rgHwnds[1].hwndInsertAfter = v8;
    v10 = (HWND__ *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    v11 = *(_QWORD *)&this->_rcMonitor.right;
    rgHwnds[2].hwndInsertAfter = 0LL;
    rgHwnds[2].hwnd = v10;
    v12 = (HWND__ *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    v13 = *(_QWORD *)&this->_cxCornerLeg;
    rgHwnds[3].hwndInsertAfter = 0LL;
    rgHwnds[3].hwnd = v12;
    v14 = (HWND__ *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    rgHwnds[4].hwndInsertAfter = 0LL;
    rgHwnds[4].hwnd = v14;
    v15 = BeginDeferWindowPos(5);
    if ( v15 )
    {
      Error = 0;
      v16 = 0LL;
    }
    else
    {
      v16 = 0LL;
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    v17 = rgHwnds;
    do
    {
      if ( v16 >= 5 )
        break;
      v15 = DeferWindowPos(v15, v17->hwnd, v17->hwndInsertAfter, 0, 0, 0, 0, 0x13u);
      Error = v15 ? 0 : ResultFromKnownLastError();
      ++v16;
      ++v17;
    }
    while ( Error >= 0 );
    if ( v15 )
      EndDeferWindowPos(v15);
  }
  return (unsigned int)Error;
}
