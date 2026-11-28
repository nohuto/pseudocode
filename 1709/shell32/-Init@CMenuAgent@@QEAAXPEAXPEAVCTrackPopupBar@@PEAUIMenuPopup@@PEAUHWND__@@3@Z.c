/*
 * XREFs of ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x1804AFA98
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x1804AFD40 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x1804AF870 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 *     ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z @ 0x1804AFA30 (-CancelMenu@CMenuAgent@@QEAAXPEBX@Z.c)
 */

void __fastcall CMenuAgent::Init(
        CMenuAgent *this,
        void *a2,
        struct CTrackPopupBar *a3,
        struct IMenuPopup *a4,
        HWND a5,
        HWND hWnd)
{
  if ( qword_1805F5478 != a2 )
  {
    CMenuAgent::CancelMenu(this, qword_1805F5478);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_1805F5468);
    SafeRelease<IShellFolder3>(&qword_1805F5470);
    qword_1805F5478 = a2;
  }
  ((void (__fastcall *)(struct IMenuPopup *, unsigned __int64, __int64))a4->lpVtbl->SetSubMenu)(
    a4,
    ((unsigned __int64)a3 + 136) & -(__int64)(a3 != 0LL),
    1LL);
  qword_1805F5458 = hWnd;
  ::hWnd = a5;
  SendMessageW(hWnd, 0x1403u, 1uLL, 0LL);
  qword_1805F5470 = (__int64)a4;
  ((void (__fastcall *)(struct IMenuPopup *))a4->lpVtbl->AddRef)(a4);
  qword_1805F5468 = (__int64)a3;
  ++*((_DWORD *)a3 + 14);
  if ( !g_menuagent )
    g_menuagent = SetWindowsHookExW(-1, CMenuAgent::MsgHook, g_hinst, 0);
  dword_1805F5480 &= ~1u;
  GetCursorPos((LPPOINT)&qword_1805F5490);
}
