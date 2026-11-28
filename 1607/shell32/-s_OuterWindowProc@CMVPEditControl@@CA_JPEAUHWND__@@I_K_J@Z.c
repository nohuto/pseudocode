/*
 * XREFs of ?s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180362E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComQIPtr@UIObjectArray@@$1?_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@QEAA@PEAUIObjectArray@@@Z @ 0x18013E144 (--0-$CComQIPtr@UIObjectArray@@$1-_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@.c)
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803618A0 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CMVPEditControl::s_OuterWindowProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  CMVPEditControl *v12[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( Msg == 1 )
    SetWindowLongPtrW(hWnd, 0, *lParam);
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>(
    v12,
    WindowLongPtrW);
  if ( v12[0] )
    v9 = CMVPEditControl::_OuterWindowProc(
           (HWND *)v12[0],
           hWnd,
           (const struct tagCREATESTRUCTW *)Msg,
           wParam,
           (struct tagNMTTDISPINFOW *)lParam);
  else
    v9 = DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  v10 = v9;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v12);
  return v10;
}
