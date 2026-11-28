/*
 * XREFs of ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F1880
 * Callers:
 *     ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800F14A0 (-s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800317E0 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B46F8 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F15A8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800F16DC (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1800F1730 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800F1D20 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1800F1E20 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800F1FC0 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800F21C0 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x1800F2B54 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800F4210 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall CAutoComplete::_DropDownWndProc(CAutoComplete *this, UINT a2, WPARAM a3, LPARAM a4)
{
  WPARAM v5; // r13
  UINT v7; // edx
  HWND v8; // rcx
  unsigned __int64 result; // rax
  HWND v10; // rcx
  HWND v11; // rcx
  int v12; // r12d
  int v13; // ebx
  HWND v14; // rcx
  int v15; // edi
  int v16; // ebx
  int v17; // r12d
  int cy; // edi
  int v19; // ebx
  int SystemMetrics; // eax
  int v21; // ebx
  HWND v22; // rcx
  int v23; // r12d
  HWND v24; // rcx
  int v25; // ebx
  int v26; // r12d
  int v27; // r14d
  HWND v28; // rcx
  HWND v29; // r14
  HWND v30; // rcx
  HWND v31; // rcx
  int v32; // eax
  int v33; // ebx
  int v34; // edi
  int v35; // edi
  int v36; // edi
  int v37; // ebx
  int v38; // r12d
  HWND v39; // rax
  HWND v40; // rcx
  HWND v41; // r9
  int nTrackPos; // ecx
  LPARAM v43; // r9
  HWND v44; // rcx
  UINT v45; // edx
  HWND v46; // rcx
  bool v47; // cf
  int v48; // eax
  int nHeight; // [rsp+20h] [rbp-59h]
  int v50; // [rsp+40h] [rbp-39h] BYREF
  int Y; // [rsp+44h] [rbp-35h] BYREF
  UINT Msg; // [rsp+48h] [rbp-31h]
  int v53; // [rsp+50h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-21h] BYREF
  tagSCROLLINFO v55; // [rsp+68h] [rbp-11h] BYREF

  Msg = a2;
  v5 = a3;
  if ( a2 <= 0x2C )
  {
    switch ( a2 )
    {
      case 0x2Cu:
        if ( !(unsigned int)IsChildWindowDpiMessageEnabled(*((_QWORD *)this + 160)) )
          goto LABEL_11;
        v10 = (HWND)*((_QWORD *)this + 159);
        v53 = 18;
        SHLogicalToPhysicalDPI(v10, &v53, 0LL);
        *(_DWORD *)(a4 + 16) = v53;
        return 0LL;
      case 2u:
        if ( CAutoComplete::s_hwndDropDown && CAutoComplete::s_hwndDropDown == *((HWND *)this + 159) )
        {
          AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
          if ( CAutoComplete::s_hhookMouse )
          {
            UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
            CAutoComplete::s_hhookMouse = 0LL;
          }
          ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
          CAutoComplete::s_hwndDropDown = 0LL;
        }
        CAutoComplete::_UnSubClassParent(this, *((HWND *)this + 140));
        SetWindowLongPtrW(*((HWND *)this + 159), -21, 0LL);
        v28 = (HWND)*((_QWORD *)this + 160);
        v29 = (HWND)*((_QWORD *)this + 159);
        *((_QWORD *)this + 159) = 0LL;
        if ( v28 )
        {
          DestroyWindow(v28);
          *((_QWORD *)this + 160) = 0LL;
        }
        v30 = (HWND)*((_QWORD *)this + 161);
        if ( v30 )
        {
          DestroyWindow(v30);
          *((_QWORD *)this + 161) = 0LL;
        }
        v31 = (HWND)*((_QWORD *)this + 162);
        if ( v31 )
        {
          DestroyWindow(v31);
          *((_QWORD *)this + 162) = 0LL;
        }
        CAutoComplete::Release(this);
        v7 = 2;
        v8 = v29;
        return DefWindowProcW(v8, v7, v5, a4);
      case 3u:
        GetClientRect(*((HWND *)this + 159), &Rect);
        v21 = Rect.bottom - Rect.top;
        v22 = (HWND)*((_QWORD *)this + 160);
        v23 = Rect.right - Rect.left;
        Y = Rect.bottom - Rect.top;
        SHLogicalToPhysicalDPIMetric(v22, 2u, &v50);
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 3u, &v53);
        v24 = (HWND)*((_QWORD *)this + 162);
        if ( (*((_BYTE *)this + 1316) & 1) != 0 )
        {
          v36 = v50;
          v37 = v53;
          v38 = v23 - v50;
          SetWindowPos(v24, 0LL, v38, 0, v50, v53, 0x10u);
          SetWindowPos(*((HWND *)this + 161), 0LL, v38, v37, v36, Y - v37, 0x10u);
        }
        else
        {
          Y = v21 - v53;
          v25 = v50;
          v26 = v23 - v50;
          v27 = Y;
          SetWindowPos(v24, 0LL, v26, Y, v50, v53, 0x10u);
          SetWindowPos(*((HWND *)this + 161), 0LL, v26, 0, v25, v27, 0x10u);
        }
        goto LABEL_11;
      case 5u:
        v11 = (HWND)*((_QWORD *)this + 160);
        v12 = (unsigned __int16)a4;
        v13 = WORD1(a4);
        v53 = WORD1(a4);
        Rect.left = (unsigned __int16)a4;
        SHLogicalToPhysicalDPIMetric(v11, 2u, &v50);
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 3u, &Y);
        v14 = (HWND)*((_QWORD *)this + 162);
        if ( (*((_BYTE *)this + 1316) & 1) != 0 )
        {
          v33 = Y;
          v34 = v12;
          v17 = v50;
          v35 = v34 - v50;
          SetWindowPos(v14, 0LL, v35, 0, v50, Y, 0x10u);
          SetWindowPos(*((HWND *)this + 161), 0LL, v35, v33, v17, v53 - v33, 0x10u);
        }
        else
        {
          v15 = v13;
          v16 = v12;
          v17 = v50;
          cy = v15 - Y;
          v19 = v16 - v50;
          SetWindowPos(v14, 0LL, v19, cy, v50, Y, 0x10u);
          SetWindowPos(*((HWND *)this + 161), 0LL, v19, 0, v17, cy, 0x10u);
        }
        *((_DWORD *)this + 326) = Rect.left + 2 * GetSystemMetrics(5);
        SystemMetrics = GetSystemMetrics(6);
        nHeight = v53;
        *((_DWORD *)this + 327) = v53 + 2 * SystemMetrics;
        MoveWindow(*((HWND *)this + 160), 0, 0, 10 * (v17 + 3000), nHeight, 1);
        CAutoComplete::_UpdateScrollbar(this);
        goto LABEL_11;
      case 0x15u:
        SendMessageW(*((HWND *)this + 160), 0x15u, a3, a4);
        goto LABEL_11;
      case 0x18u:
        *((_DWORD *)this + 340) = 0;
        if ( !(_DWORD)a3 )
          CAutoComplete::_CleanUpVisibleStateData(this);
        goto LABEL_11;
      case 0x1Au:
        SendMessageW(*((HWND *)this + 160), 0x1Au, a3, a4);
        if ( v5 == 42 )
          CAutoComplete::_UpdateGrip(this);
        goto LABEL_11;
    }
    if ( a2 != 33 )
    {
      if ( a2 != 36 )
      {
        if ( a2 == 43 )
          CAutoComplete::_DropDownDrawItem(this, (struct tagDRAWITEMSTRUCT *)a4);
        goto LABEL_11;
      }
      SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 2u, &v53);
      SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 3u, &v50);
      *(_DWORD *)(a4 + 24) = v53;
      *(_DWORD *)(a4 + 28) = v50;
      return 0LL;
    }
    return 3LL;
  }
  else
  {
    switch ( a2 )
    {
      case 0x4Eu:
        result = (int)CAutoComplete::_DropDownNotify(this, (struct tagNMHDR *)a4);
        if ( !(_DWORD)result )
          goto LABEL_11;
        break;
      case 0x81u:
        CAutoComplete::_OnListViewCreate(this);
        return *((_QWORD *)this + 160) != 0LL;
      case 0x84u:
        v46 = (HWND)*((_QWORD *)this + 162);
        Rect.left = (__int16)a4;
        Rect.top = SWORD1(a4);
        if ( !v46 )
          goto LABEL_11;
        GetWindowRect(v46, (LPRECT)&v55);
        if ( !PtInRect((const RECT *)&v55, *(POINT *)&Rect.left) )
          goto LABEL_11;
        v47 = (GetWindowLongW(*((HWND *)this + 159), -20) & 0x400000) != 0;
        v48 = *((_DWORD *)this + 329);
        if ( v47 )
          return (-(__int64)((v48 & 1) != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 16;
        else
          return (-(__int64)((v48 & 1) != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 17;
      case 0xA1u:
        if ( a3 - 13 <= 1 || a3 - 16 <= 1 )
          *((_DWORD *)this + 340) = 1;
        goto LABEL_11;
      case 0x115u:
        v41 = (HWND)*((_QWORD *)this + 161);
        if ( v41 && (unsigned __int16)(a3 - 4) <= 1u )
        {
          v55.cbSize = 28;
          v55.fMask = 23;
          if ( !GetScrollInfo(v41, 2, &v55) )
          {
LABEL_74:
            CAutoComplete::_UpdateScrollbar(this);
            return 0LL;
          }
          nTrackPos = v55.nTrackPos;
          if ( v55.nTrackPos > v55.nPos )
            nTrackPos = v55.nPage + v55.nTrackPos - 1;
          a3 = nTrackPos;
          v43 = 0LL;
          v44 = (HWND)*((_QWORD *)this + 160);
          v45 = 4115;
        }
        else
        {
          v44 = (HWND)*((_QWORD *)this + 160);
          v43 = a4;
          v45 = 277;
        }
        SendMessageW(v44, v45, a3, v43);
        goto LABEL_74;
      default:
        switch ( a2 )
        {
          case 0x232u:
            *((_DWORD *)this + 340) = 0;
            *((_DWORD *)this + 311) |= 4u;
            break;
          case 0x8190u:
            v39 = *(HWND *)(a4 + 8);
            if ( v39 != *((HWND *)this + 141) )
            {
              v40 = (HWND)*((_QWORD *)this + 140);
              if ( v39 != v40 && GetWindowRect(v40, &Rect) && !PtInRect(&Rect, *(POINT *)a4) )
                CAutoComplete::_HideDropDown(this);
            }
            break;
          case 0x8191u:
            if ( *((_QWORD *)this + 161) )
            {
              v32 = SendMessageW(*((HWND *)this + 160), 0x1027u, 0LL, 0LL);
              SetScrollPos(*((HWND *)this + 161), 2, v32, 1);
            }
            break;
          case 0x8192u:
            DestroyWindow(*((HWND *)this + 159));
            break;
          default:
LABEL_11:
            v7 = Msg;
            v8 = (HWND)*((_QWORD *)this + 159);
            return DefWindowProcW(v8, v7, v5, a4);
        }
        return 0LL;
    }
  }
  return result;
}
