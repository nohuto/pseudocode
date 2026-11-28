/*
 * XREFs of ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x18051F41C
 * Callers:
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x18051F394 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x1805273E0 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805138C8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18051EEBC (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_PressBtn@CMenuToolbarBase@@IEAAXHH@Z @ 0x180521920 (-_PressBtn@CMenuToolbarBase@@IEAAXHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::PositionSubmenu(
        CMenuToolbarBase *this,
        __int64 a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  __int64 v5; // rax
  int v6; // r14d
  int v7; // ecx
  unsigned int v8; // edi
  int SubMenu; // esi
  LONG right; // eax
  int v11; // eax
  LONG top; // eax
  int v13; // esi
  LONG left; // eax
  int SystemMetrics; // eax
  CMenuBandState *v16; // rcx
  void *v18; // [rsp+30h] [rbp-50h] BYREF
  tagRECT lParam; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v20[2]; // [rsp+48h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-20h] BYREF

  v18 = 0LL;
  v5 = *((_QWORD *)this + 5);
  v6 = a2;
  v7 = *(_DWORD *)(v5 + 336);
  if ( (v7 & 0x10) != 0 )
  {
    v8 = 36;
    v6 = *(_DWORD *)(v5 + 160);
    v18 = *(void **)(v5 + 312);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 8LL))(v18);
LABEL_8:
    CMenuToolbarBase::_PressBtn(this, v6, 1);
    if ( SendMessageW(*((HWND *)this + 2), 0x433u, v6, (LPARAM)&lParam) )
    {
      GetClientRect(*((HWND *)this + 2), &Rect);
      right = lParam.right;
      if ( lParam.right > Rect.right )
        right = Rect.right;
      lParam.right = right;
      if ( !IntersectRect(&rcDst, &Rect, &lParam) && lParam.left > Rect.right )
      {
        v11 = Rect.right - lParam.right;
        lParam.right = Rect.right;
        lParam.left += v11;
      }
      MapWindowPoints(*((HWND *)this + 2), 0LL, (LPPOINT)&lParam, 2u);
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        v20[0] = lParam.right;
        top = lParam.top;
      }
      else
      {
        v13 = GetSystemMetrics(40) != 0;
        if ( v13 != (GetWindowLongW(*((HWND *)this + 2), -20) & 0x400000) )
        {
          if ( v13 )
            v8 |= 0x4000000u;
          left = lParam.right;
        }
        else
        {
          left = lParam.left;
        }
        v20[0] = left;
        top = lParam.bottom;
      }
      v20[1] = top;
      if ( (*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x200000) != 0 )
      {
        SystemMetrics = GetSystemMetrics(45);
        InflateRect(&lParam, -SystemMetrics, 0);
      }
      v16 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( v16 )
        CMenuBandState::HideTooltip(v16, 1);
      *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) &= ~0x800000u;
      SubMenu = (*(__int64 (__fastcall **)(void *, _DWORD *, tagRECT *, _QWORD))(*(_QWORD *)v18 + 64LL))(
                  v18,
                  v20,
                  &lParam,
                  v8);
    }
    else
    {
      SubMenu = -2147467259;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    return (unsigned int)SubMenu;
  }
  v8 = 0;
  if ( (v7 & 8) != 0 )
    v8 = 2;
  if ( (v7 & 0x800000) == 0 )
    v8 |= 4u;
  *(_DWORD *)(v5 + 160) = a2;
  SubMenu = CMenuToolbarBase::GetSubMenu((CMenuBand **)this, a2, a3, a4, &v18);
  if ( SubMenu >= 0 )
    goto LABEL_8;
  return (unsigned int)SubMenu;
}
