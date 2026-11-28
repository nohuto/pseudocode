/*
 * XREFs of ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x1804AFD40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x1804AFA98 (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x1804B0040 (-Reset@CMenuAgent@@QEAAXPEBX@Z.c)
 *     ?SelectFirstItem@CTrackPopupBar@@QEAAXXZ @ 0x1804B014C (-SelectFirstItem@CTrackPopupBar@@QEAAXXZ.c)
 */

__int64 __fastcall CTrackPopupBar::Popup(unsigned __int64 this, POINT *a2, struct _RECTL *a3, int a4)
{
  HMENU SubMenu; // rax
  TPMPARAMS *lptpm; // r13
  POINT v11; // rcx
  HMONITOR v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // rcx
  int v15; // r15d
  int v16; // esi
  unsigned __int64 v17; // rcx
  CTrackPopupBar *v18; // rcx
  int v19; // edx
  unsigned int v20; // edi
  CMenuAgent *v21; // rcx
  HMENU hMenu; // [rsp+30h] [rbp-49h]
  HWND phwnd; // [rsp+38h] [rbp-41h] BYREF
  __int64 v24; // [rsp+40h] [rbp-39h] BYREF
  CMenuAgent *v25; // [rsp+48h] [rbp-31h]
  __int64 v26; // [rsp+50h] [rbp-29h]
  tagMONITORINFO mi; // [rsp+58h] [rbp-21h] BYREF
  int v28; // [rsp+80h] [rbp+7h] BYREF
  __int128 v29; // [rsp+84h] [rbp+Bh]

  if ( !*(_QWORD *)(this + 40) )
    return 2147500037LL;
  SubMenu = GetSubMenu(*(HMENU *)(this + 136), *(_DWORD *)(this + 128));
  phwnd = 0LL;
  hMenu = SubMenu;
  lptpm = 0LL;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  v11 = *a2;
  mi.cbSize = 40;
  v12 = MonitorFromPoint(v11, 2u);
  GetMonitorInfoW(v12, &mi);
  if ( a2->x >= mi.rcMonitor.right )
    a2->x = mi.rcMonitor.right;
  if ( a2->y >= mi.rcMonitor.bottom )
    a2->y = mi.rcMonitor.bottom;
  if ( a2->x <= mi.rcMonitor.left )
    a2->x = mi.rcMonitor.left;
  if ( a2->y <= mi.rcMonitor.top )
    a2->y = mi.rcMonitor.top;
  if ( a3 )
  {
    v13 = (__int128)*a3;
    v28 = 20;
    lptpm = (TPMPARAMS *)&v28;
    v29 = v13;
  }
  SendMessageW(*(HWND *)(this + 144), 0x11Fu, *(unsigned __int16 *)(this + 128) | 0x100000LL, *(_QWORD *)(this + 136));
  SendMessageW(*(HWND *)(this + 144), *(_DWORD *)(this + 160), 0LL, 0LL);
  IUnknown_GetWindow(*(IUnknown **)(this + 56), &phwnd);
  v14 = *(_QWORD *)(this + 56);
  v24 = 0LL;
  v15 = 320;
  v25 = 0LL;
  v16 = 0;
  v26 = 0LL;
  if ( (int)IUnknown_Exec(v14, &CGID_MENUDESKBAR, 1LL, 0LL, 0LL, &v24) >= 0 )
  {
    v17 = (unsigned __int64)v25;
    if ( (_WORD)v24 == 3 )
      v15 = ((unsigned int)v25 & 0xFFFFFFFD) != 0 ? 0x140 : 0;
    if ( (_DWORD)v25 )
    {
      v17 = (unsigned int)((_DWORD)v25 - 1);
      if ( (_DWORD)v25 == 1 )
      {
        v16 = 0x2000;
      }
      else
      {
        v17 = (unsigned int)((_DWORD)v25 - 2);
        if ( (_DWORD)v25 == 2 )
        {
          v16 = 1024;
        }
        else if ( (_DWORD)v25 == 3 )
        {
          v16 = 4096;
        }
      }
    }
    else
    {
      v16 = 2048;
    }
  }
  CMenuAgent::Init(
    (CMenuAgent *)v17,
    *(void **)(this + 152),
    (struct CTrackPopupBar *)(this - 136),
    *(struct IMenuPopup **)(this + 40),
    *(HWND *)(this + 144),
    phwnd);
  if ( (a4 & 2) != 0 )
    CTrackPopupBar::SelectFirstItem(v18);
  v19 = v15 | 8;
  if ( (a4 & 0x4000000) == 0 )
    v19 = v15;
  v20 = TrackPopupMenuEx(hMenu, v16 | v19, a2->x, a2->y, *(HWND *)(this + 144), lptpm);
  SendMessageW(*(HWND *)(this + 144), 0x11Fu, 0xFFFF0000uLL, 0LL);
  CMenuAgent::Reset(v21, *(const void **)(this + 152));
  (*(void (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(**(_QWORD **)(this + 40) + 80LL))(
    *(_QWORD *)(this + 40),
    this & -(__int64)(this != 136),
    0LL);
  if ( v20 )
    SendMessageW(*(HWND *)(this + 144), 0x111u, v20, 0LL);
  return 1LL;
}
