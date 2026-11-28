/*
 * XREFs of ?OnGroupChanged@CDUIHost@@UEAAXH_N@Z @ 0x18049C8F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?GetShowingElementWidth@CTransportControlsElement@@QEAAHXZ @ 0x18049EE70 (-GetShowingElementWidth@CTransportControlsElement@@QEAAHXZ.c)
 */

void __fastcall CDUIHost::OnGroupChanged(CDUIHost *this, int fGroups, bool bLowPri)
{
  __int64 v5; // rcx
  HWND HWND; // rax
  const struct tagPOINT *Location; // rbx
  const struct tagSIZE *Extent; // r13
  HWND Parent; // r12
  LONG WindowLongW; // ebx
  LONG v12; // eax
  int v13; // ebx
  int v14; // edi
  int v15; // eax
  HMONITOR v16; // rax
  char v17; // r9
  int v18; // ecx
  int left; // edi
  int v20; // ecx
  int top; // ebx
  __int64 v22; // rcx
  int ShowingElementWidth; // eax
  CTransportControlsElement *v24; // rcx
  DirectUI::Value *pvLoc; // [rsp+40h] [rbp-29h] BYREF
  DirectUI::Value *pvExt; // [rsp+48h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-19h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-9h] BYREF

  v5 = *(_QWORD *)&this[1]._bytes_0[16];
  if ( v5
    && (HWND = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(v5 + 40)),
        (GetWindowLongW(HWND, -20) & 0x400000) != 0) )
  {
    if ( bLowPri && (fGroups & 0x10000) != 0 )
    {
      Location = DirectUI::Element::GetLocation((DirectUI::Element *)this, &pvLoc);
      Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &pvExt);
      SetWindowPos(*(HWND *)&this->_bytes_0[192], 0LL, Location->x, Location->y, Extent->cx, Extent->cy, 0x10u);
      if ( this->_bytes_0[216] )
      {
        Parent = GetParent(*(HWND *)&this->_bytes_0[192]);
        if ( Parent )
        {
          SetRectEmpty(&rc);
          WindowLongW = GetWindowLongW(Parent, -20);
          v12 = GetWindowLongW(Parent, -16);
          AdjustWindowRectEx(&rc, v12, 0, WindowLongW);
          v13 = rc.right - rc.left;
          v14 = rc.bottom - rc.top;
          GetWindowRect(Parent, &rc);
          v15 = v13 + rc.left + Extent->cx;
          mi.cbSize = 40;
          rc.right = v15;
          rc.bottom = v14 + rc.top + Extent->cy;
          memset_0(&mi.rcMonitor, 0, 0x24uLL);
          v16 = MonitorFromWindow(Parent, 2u);
          if ( GetMonitorInfoW(v16, &mi) )
          {
            v17 = this->_bytes_0[217];
            if ( v17 )
            {
              v18 = 0;
              if ( (rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) / 2 > 0 )
                v18 = (rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) / 2;
              left = v18 + mi.rcWork.left;
            }
            else
            {
              left = rc.left;
            }
            if ( v17 )
            {
              v20 = 0;
              if ( (rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) / 2 > 0 )
                v20 = (rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) / 2;
              top = mi.rcWork.top + v20;
            }
            else
            {
              top = rc.top;
            }
            v22 = *(_QWORD *)&this[1]._bytes_0[16];
            ShowingElementWidth = 0;
            if ( v22 )
            {
              v24 = *(CTransportControlsElement **)(v22 + 32);
              if ( v24 )
              {
                if ( v24->_fFlyoutShown )
                {
                  if ( v24->_fVisible )
                    ShowingElementWidth = -CTransportControlsElement::GetShowingElementWidth(v24);
                  else
                    ShowingElementWidth = CTransportControlsElement::GetShowingElementWidth(v24);
                }
              }
            }
            SetWindowPos(Parent, 0LL, ShowingElementWidth + left, top, rc.right - rc.left, rc.bottom - rc.top, 0x214u);
          }
        }
      }
      if ( pvLoc )
        DirectUI::Value::Release(pvLoc);
      DirectUI::Value::Release(pvExt);
      fGroups &= ~0x10000u;
    }
    DirectUI::Element::OnGroupChanged((DirectUI::Element *)this, fGroups, bLowPri);
  }
  else
  {
    DirectUI::HWNDElement::OnGroupChanged((DirectUI::HWNDElement *)this, fGroups, bLowPri);
  }
}
