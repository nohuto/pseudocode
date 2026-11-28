/*
 * XREFs of ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18055CA80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x18055C7A4 (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x18055CF00 (-Reset@CMenuAgent@@QEAAXPEBX@Z.c)
 *     ?SelectFirstItem@CTrackPopupBar@@QEAAXXZ @ 0x18055D040 (-SelectFirstItem@CTrackPopupBar@@QEAAXXZ.c)
 */

__int64 __fastcall CTrackPopupBar::Popup(unsigned __int64 this, POINT *a2, struct _RECTL *a3, int a4)
{
  HMENU SubMenu; // rax
  TPMPARAMS *lptpm; // r13
  POINT v11; // rcx
  HMONITOR v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // rcx
  int v15; // esi
  int v16; // edi
  unsigned __int64 v17; // rcx
  CTrackPopupBar *v18; // rcx
  unsigned int v19; // r15d
  CMenuAgent *v20; // rcx
  HMENU hMenu; // [rsp+30h] [rbp-49h]
  HWND phwnd; // [rsp+38h] [rbp-41h] BYREF
  __int16 v23; // [rsp+40h] [rbp-39h] BYREF
  __int128 v24; // [rsp+42h] [rbp-37h]
  int v25; // [rsp+52h] [rbp-27h]
  __int16 v26; // [rsp+56h] [rbp-23h]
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
  v23 = 0;
  v24 = 0uLL;
  v15 = 320;
  v25 = 0;
  v16 = 0;
  v26 = 0;
  if ( (int)IUnknown_Exec(v14, &CGID_MENUDESKBAR, 1LL, 0LL, 0LL, &v23) >= 0 )
  {
    v17 = *(unsigned int *)((char *)&v24 + 6);
    if ( v23 == 3 )
      v15 = (*(_DWORD *)((_BYTE *)&v24 + 6) & 0xFFFFFFFD) != 0 ? 0x140 : 0;
    if ( *(_DWORD *)((char *)&v24 + 6) )
    {
      v17 = (unsigned int)(*(_DWORD *)((char *)&v24 + 6) - 1);
      if ( *(_DWORD *)((char *)&v24 + 6) == 1 )
      {
        v16 = 0x2000;
      }
      else
      {
        v17 = (unsigned int)(*(_DWORD *)((char *)&v24 + 6) - 2);
        if ( *(_DWORD *)((char *)&v24 + 6) == 2 )
        {
          v16 = 1024;
        }
        else if ( *(_DWORD *)((char *)&v24 + 6) == 3 )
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
  if ( (a4 & 0x4000000) != 0 )
    v15 |= 8u;
  v19 = TrackPopupMenuEx(hMenu, v15 | v16, a2->x, a2->y, *(HWND *)(this + 144), lptpm);
  SendMessageW(*(HWND *)(this + 144), 0x11Fu, 0xFFFF0000uLL, 0LL);
  CMenuAgent::Reset(v20, *(const void **)(this + 152));
  (*(void (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(**(_QWORD **)(this + 40) + 80LL))(
    *(_QWORD *)(this + 40),
    this & -(__int64)(this != 136),
    0LL);
  if ( v19 )
    SendMessageW(*(HWND *)(this + 144), 0x111u, v19, 0LL);
  return 1LL;
}
