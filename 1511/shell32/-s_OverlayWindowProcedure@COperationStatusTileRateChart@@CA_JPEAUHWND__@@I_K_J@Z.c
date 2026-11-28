/*
 * XREFs of ?s_OverlayWindowProcedure@COperationStatusTileRateChart@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180164AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z @ 0x180220AD0 (-_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::s_OverlayWindowProcedure(
        HWND hWnd,
        UINT Msg,
        WPARAM a3,
        LONG_PTR *lParam)
{
  COperationStatusTileRateChart *WindowLongPtrW; // rax
  bool v9; // al
  COperationStatusTileRateChart *v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-28h]
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v13[0] = 0LL;
  if ( Msg == 129 )
  {
    v10 = (COperationStatusTileRateChart *)*lParam;
    if ( !*lParam )
      return DefWindowProcW(hWnd, Msg, a3, (LPARAM)lParam);
    SetWindowLongPtrW(hWnd, -21, *lParam);
    v9 = COperationStatusTileRateChart::_OverlayWindowProcedure(v10, hWnd, 0x81u, a3, v12, v13);
  }
  else
  {
    WindowLongPtrW = (COperationStatusTileRateChart *)GetWindowLongPtrW(hWnd, -21);
    v9 = COperationStatusTileRateChart::_OverlayWindowProcedure(WindowLongPtrW, hWnd, Msg, a3, v12, v13);
  }
  if ( !v9 )
    return DefWindowProcW(hWnd, Msg, a3, (LPARAM)lParam);
  return v13[0];
}
