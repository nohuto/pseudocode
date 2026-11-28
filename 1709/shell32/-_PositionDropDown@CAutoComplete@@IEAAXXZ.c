/*
 * XREFs of ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F30A4
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F335C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F36CC (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F3AB0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F2188 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800F2E80 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x1800F3604 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoComplete::_PositionDropDown(HWND *this)
{
  LONG left; // r15d
  int v3; // r13d
  LONG bottom; // esi
  unsigned int v5; // ebx
  LONG top; // eax
  unsigned int v7; // ebx
  signed int v8; // ecx
  HWND v9; // rcx
  int v10; // r14d
  int cy; // ebx
  HMONITOR v12; // rax
  int v13; // r15d
  HWND v14; // rcx
  HWND v15; // rcx
  int v16; // r12d
  bool v17; // zf
  int v18; // eax
  LONG v19; // ebx
  int v20; // [rsp+48h] [rbp-39h] BYREF
  int v21; // [rsp+4Ch] [rbp-35h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-31h] BYREF
  __int128 v23; // [rsp+60h] [rbp-21h] BYREF
  _DWORD v24[4]; // [rsp+70h] [rbp-11h] BYREF
  tagMONITORINFO lParam; // [rsp+80h] [rbp-1h] BYREF

  GetWindowRect(this[140], &Rect);
  left = Rect.left;
  v3 = 0;
  bottom = Rect.bottom;
  if ( (*((_BYTE *)this + 1244) & 4) == 0 )
  {
    v5 = (unsigned int)SendMessageW(this[160], 0x1040u, 0xFuLL, 0xFFFFFFFFLL) >> 16;
    *((_DWORD *)this + 327) = v5 + 2 * GetSystemMetrics(6);
    memset_0(&lParam, 0, sizeof(lParam));
    SendMessageW(this[159], 0x24u, 0LL, (LPARAM)&lParam);
    top = lParam.rcWork.top;
    if ( Rect.right - Rect.left > lParam.rcWork.top )
      top = Rect.right - Rect.left;
    *((_DWORD *)this + 326) = top;
    if ( this[149] )
    {
      v7 = (unsigned int)SendMessageW(this[160], 0x1040u, 0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFLL) >> 16;
      v8 = v7 + 2 * GetSystemMetrics(6);
      if ( *((_DWORD *)this + 327) > v8 )
        *((_DWORD *)this + 327) = v8;
    }
  }
  v9 = this[140];
  v10 = *((_DWORD *)this + 326);
  cy = *((_DWORD *)this + 327);
  v20 = 0;
  v12 = MonitorFromWindow(v9, 2u);
  if ( v12 )
  {
    lParam.cbSize = 40;
    if ( GetMonitorInfoW(v12, &lParam) )
    {
      if ( v10 > lParam.rcMonitor.right - lParam.rcMonitor.left )
        v10 = lParam.rcMonitor.right - lParam.rcMonitor.left;
      if ( cy > Rect.top + lParam.rcMonitor.bottom - lParam.rcMonitor.top - Rect.bottom )
        cy = Rect.top + lParam.rcMonitor.bottom - lParam.rcMonitor.top - Rect.bottom;
      if ( cy + bottom > lParam.rcMonitor.bottom )
      {
        if ( Rect.top <= lParam.rcMonitor.bottom - Rect.bottom )
        {
          v19 = lParam.rcMonitor.bottom;
        }
        else
        {
          v20 = 1;
          v18 = Rect.top - cy;
          bottom = 0;
          v17 = Rect.top == cy;
          v19 = Rect.top;
          if ( v18 >= 0 && !v17 )
            bottom = v18;
        }
        cy = v19 - bottom;
      }
    }
  }
  v13 = *((_DWORD *)this + 316) + left;
  v14 = this[171];
  v21 = 1;
  *((_BYTE *)this + 1384) = 0;
  if ( v14 )
  {
    if ( (*(int (__fastcall **)(HWND, HWND, int *))(*(_QWORD *)v14 + 56LL))(v14, this[159], &v21) >= 0 && v21 )
    {
      v15 = this[171];
      v24[2] = v10 + v13;
      v24[0] = v13;
      v24[3] = cy + bottom;
      v24[1] = bottom;
      v23 = 0LL;
      if ( (*(unsigned int (__fastcall **)(HWND, _DWORD *, tagRECT *, __int128 *, int *))(*(_QWORD *)v15 + 48LL))(
             v15,
             v24,
             &Rect,
             &v23,
             &v20) )
      {
        goto LABEL_18;
      }
      v13 = v23;
      v10 = DWORD2(v23) - v23;
      bottom = DWORD1(v23);
      cy = HIDWORD(v23) - DWORD1(v23);
    }
    *((_BYTE *)this + 1384) = 1;
  }
LABEL_18:
  v16 = *((_DWORD *)this + 329) & 1;
  LOBYTE(v3) = v20 != 0;
  v17 = v21 == 0;
  *((_DWORD *)this + 329) ^= ((unsigned __int8)v20 ^ (unsigned __int8)*((_DWORD *)this + 329)) & 1;
  if ( v17 )
  {
    CAutoComplete::_HideDropDown((CAutoComplete *)this);
    CAutoComplete::_CleanUpVisibleStateData((CAutoComplete *)this);
  }
  else
  {
    SetWindowPos(this[159], 0LL, v13, bottom, v10, cy, 0x50u);
  }
  if ( v3 != v16 )
    CAutoComplete::_UpdateGrip((CAutoComplete *)this);
}
