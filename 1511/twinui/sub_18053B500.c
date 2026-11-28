/*
 * XREFs of sub_18053B500 @ 0x18053B500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18053D8AC @ 0x18053D8AC (sub_18053D8AC.c)
 */

void __fastcall sub_18053B500(__int64 a1, int a2, bool a3)
{
  __int64 v5; // rcx
  HWND HWND; // rax
  const struct tagPOINT *Location; // rbx
  const struct tagSIZE *Extent; // r13
  HWND Parent; // r12
  DWORD WindowLongW; // ebx
  DWORD v12; // eax
  LONG v13; // ebx
  LONG v14; // edi
  LONG v15; // eax
  HMONITOR v16; // rax
  __int64 v17; // rdx
  char v18; // r9
  LONG v19; // ecx
  LONG left; // edi
  LONG v21; // ecx
  LONG top; // ebx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  struct DirectUI::Value *v26; // [rsp+40h] [rbp-29h] BYREF
  struct DirectUI::Value *v27; // [rsp+48h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-19h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-9h] BYREF

  v5 = *(_QWORD *)(a1 + 416);
  if ( v5
    && (HWND = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(v5 + 40)),
        (GetWindowLongW(HWND, -20) & 0x400000) != 0) )
  {
    if ( a3 && (a2 & 0x10000) != 0 )
    {
      Location = DirectUI::Element::GetLocation((DirectUI::Element *)a1, &v27);
      Extent = DirectUI::Element::GetExtent((DirectUI::Element *)a1, &v26);
      SetWindowPos(*(HWND *)(a1 + 192), 0LL, Location->x, Location->y, Extent->cx, Extent->cy, 0x10u);
      if ( *(_BYTE *)(a1 + 216) )
      {
        Parent = GetParent(*(HWND *)(a1 + 192));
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
          memset(&mi.rcMonitor, 0, 0x24uLL);
          v16 = MonitorFromWindow(Parent, 2u);
          if ( GetMonitorInfoW(v16, &mi) )
          {
            v18 = *(_BYTE *)(a1 + 217);
            if ( v18 )
            {
              v19 = 0;
              v17 = (unsigned int)((rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) >> 31);
              LODWORD(v17) = (rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) % 2;
              if ( (rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) / 2 > 0 )
                v19 = (rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) / 2;
              left = v19 + mi.rcWork.left;
            }
            else
            {
              left = rc.left;
            }
            if ( v18 )
            {
              v21 = 0;
              v17 = (unsigned int)((rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) >> 31);
              LODWORD(v17) = (rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) % 2;
              if ( (rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) / 2 > 0 )
                v21 = (rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) / 2;
              top = mi.rcWork.top + v21;
            }
            else
            {
              top = rc.top;
            }
            v23 = *(_QWORD *)(a1 + 416);
            v24 = 0;
            if ( v23 )
            {
              v25 = *(_QWORD *)(v23 + 32);
              if ( v25 )
              {
                if ( *(_BYTE *)(v25 + 77) )
                {
                  if ( *(_BYTE *)(v25 + 76) )
                    v24 = -(int)sub_18053D8AC(v25, v17);
                  else
                    v24 = sub_18053D8AC(v25, v17);
                }
              }
            }
            SetWindowPos(Parent, 0LL, v24 + left, top, rc.right - rc.left, rc.bottom - rc.top, 0x214u);
          }
        }
      }
      if ( v27 )
        DirectUI::Value::Release(v27);
      DirectUI::Value::Release(v26);
      a2 &= ~0x10000u;
    }
    DirectUI::Element::OnGroupChanged((DirectUI::Element *)a1, a2, a3);
  }
  else
  {
    DirectUI::HWNDElement::OnGroupChanged((DirectUI::HWNDElement *)a1, a2, a3);
  }
}
