/*
 * XREFs of ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160E08
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160C3C (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x180044820 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall COperationStatusService::_CenterWindowOverTileOwner(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  HMONITOR v4; // rax
  HWND v5; // rax
  int v6; // edi
  int v7; // ebx
  HWND v8; // rax
  int v9; // r9d
  int v10; // r8d
  HWND hWnd; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-B8h] BYREF
  int X[4]; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-A0h] BYREF
  tagMONITORINFO mi; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ClassName[264]; // [rsp+A0h] [rbp-60h] BYREF

  memset(X, 0, sizeof(X));
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, HWND *))(*(_QWORD *)a2 + 104LL))(a2, &hWnd) >= 0
    && IsWindow(hWnd)
    && ((hWnd = GetAncestor(hWnd, 2u), !GetClassNameW(hWnd, ClassName, 260)) || _wcsicmp(ClassName, L"progman")) )
  {
    v4 = MonitorFromWindow(hWnd, 2u);
    mi.cbSize = 40;
    GetMonitorInfoW(v4, &mi);
    *(RECT *)X = mi.rcWork;
  }
  else
  {
    SystemParametersInfoW(0x30u, 0, X, 0);
  }
  v5 = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( GetWindowRect(v5, &Rect) )
  {
    v6 = X[0] + (X[2] - X[0]) / 2 - (Rect.right - Rect.left) / 2;
    if ( X[0] > v6 )
      v6 = X[0];
    v7 = (X[3] - X[1]) / 2 + X[1] - 274;
    if ( X[1] > v7 )
      v7 = X[1];
    if ( (unsigned int)IsProcessAnExplorer() )
    {
      v8 = DirectUI::NativeHWNDHost::GetHWND(this);
      v9 = v7;
      v10 = v6;
    }
    else
    {
      v8 = DirectUI::NativeHWNDHost::GetHWND(this);
      v9 = v7 + 25;
      v10 = v6 + 25;
    }
    SetWindowPos(v8, 0LL, v10, v9, 0, 0, 5u);
    if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a2 + 272LL))(a2, v12) >= 0
      && !v12[0] )
    {
      (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)a2 + 216LL))(a2);
    }
  }
}
