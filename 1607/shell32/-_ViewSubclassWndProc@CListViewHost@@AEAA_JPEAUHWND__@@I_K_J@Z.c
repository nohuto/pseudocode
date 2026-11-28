/*
 * XREFs of ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEF20
 * Callers:
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800BF9E0 (-s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x18002239C (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 *     DefSubclassProc @ 0x1800858D0 (DefSubclassProc.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800BD48C (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateImagesPerView@CListViewHost@@AEAAXXZ @ 0x1800BD884 (-_UpdateImagesPerView@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800BD8D0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800BDF3C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800BF11C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DrawMenuItem @ 0x1802B0470 (DrawMenuItem.c)
 *     MeasureMenuItem @ 0x1802B0770 (MeasureMenuItem.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x180446F2C (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180447618 (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x18044858C (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1804486A8 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ @ 0x180448A68 (-_OnScrollTimerExpired@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::_ViewSubclassWndProc(
        HWND *this,
        HWND hWnd,
        UINT uMsg,
        WPARAM a4,
        struct tagNMLISTVIEW *lParam)
{
  LRESULT v5; // rbx
  __int64 (__fastcall *v10)(HWND, _QWORD, WPARAM, struct tagNMLISTVIEW *); // rax
  int v12; // edi
  __int64 v13; // rax
  unsigned int ColumnIconIndex; // eax
  HWND v15; // rdi
  DWORD MessagePos; // eax
  struct tagPOINT v17; // [rsp+30h] [rbp-278h] BYREF
  struct _tagpropertykey Point; // [rsp+38h] [rbp-270h] BYREF
  _BYTE v19[528]; // [rsp+50h] [rbp-258h] BYREF

  v5 = 0LL;
  if ( uMsg < 0x21 && uMsg >= 0x1B )
    goto LABEL_3;
  if ( uMsg == 78 )
  {
    if ( ((_DWORD)this[35] & 0x400) == 0 || lParam->hdr.idFrom == 1 && lParam->hdr.code + 104 <= 1 )
    {
      v12 = 0;
      if ( lParam->hdr.idFrom == 1 )
      {
        v12 = 1;
        v13 = CListViewHost::_OnLVNotify((CListViewHost *)this, lParam);
      }
      else
      {
        if ( GetParent(lParam->hdr.hwndFrom) != this[33] )
        {
LABEL_13:
          if ( v12 )
            return v5;
          goto LABEL_3;
        }
        v12 = 1;
        v13 = CListViewHost::_OnHdrNotify((CListViewHost *)this, (struct tagNMHEADERW *)lParam);
      }
      v5 = v13;
      goto LABEL_13;
    }
LABEL_3:
    v10 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, struct tagNMLISTVIEW *))qword_1806BB158;
    if ( qword_1806BB158 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    {
      GetProcFromComCtl32(&qword_1806BB158, 413LL);
      v10 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, struct tagNMLISTVIEW *))qword_1806BB158;
    }
    if ( v10 )
      return v10(hWnd, uMsg, a4, lParam);
    else
      return 0LL;
  }
  if ( uMsg <= 0x2C )
  {
    if ( uMsg == 44 )
    {
      if ( LODWORD(lParam->hdr.hwndFrom) != 1 || !*((_DWORD *)this + 71) )
        goto LABEL_3;
      if ( (*(int (__fastcall **)(HWND, _QWORD, _QWORD, struct _tagpropertykey *))(*(_QWORD *)this[46] + 208LL))(
             this[46],
             0LL,
             (unsigned int)(LODWORD(lParam->hdr.idFrom) - 1),
             &Point) >= 0
        && (*(int (__fastcall **)(HWND, struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)this[46] + 136LL))(
             this[46],
             &Point,
             v19,
             260LL) >= 0 )
      {
        return MeasureMenuItem(lParam, v19, 1LL);
      }
    }
    else
    {
      switch ( uMsg )
      {
        case 5u:
          v5 = DefSubclassProc(hWnd, uMsg, a4, (LPARAM)lParam);
          CListViewHost::_UpdateImagesPerView((CListViewHost *)this);
          break;
        case 0xAu:
          *((_DWORD *)this + 70) &= ~8u;
          *((_DWORD *)this + 70) |= 8 * (a4 == 0);
          goto LABEL_3;
        case 0x15u:
          g_crAltColor = -1;
          g_crAltEncryptedColor = -1;
          CListViewHost::_UpdateArrangeFeedback((CListViewHost *)this);
          goto LABEL_3;
        case 0x1Au:
          CListViewHost::_OnWinIniChange((CListViewHost *)this, a4, (const unsigned __int16 *)lParam);
          goto LABEL_3;
        case 0x21u:
          if ( (_WORD)lParam != 1 )
            goto LABEL_3;
          GetCursorPos((LPPOINT)&Point);
          ScreenToClient(this[33], (LPPOINT)&Point);
          SendMessageW(this[33], 0x1012u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)&Point);
          if ( *(_DWORD *)&Point.fmtid.Data4[4] != -1 && (Point.fmtid.Data4[0] & 0xE) != 0
            || *(_DWORD *)Point.fmtid.Data4 == 0x10000000 )
          {
            v5 = 3LL;
          }
          else
          {
            v5 = 1LL;
          }
          break;
        case 0x2Bu:
          if ( LODWORD(lParam->hdr.hwndFrom) != 1 || !*((_DWORD *)this + 71) )
            goto LABEL_3;
          if ( (*(int (__fastcall **)(HWND, _QWORD, _QWORD, struct _tagpropertykey *))(*(_QWORD *)this[46] + 208LL))(
                 this[46],
                 0LL,
                 (unsigned int)(LODWORD(lParam->hdr.idFrom) - 1),
                 &Point) >= 0
            && (*(int (__fastcall **)(HWND, struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)this[46] + 136LL))(
                 this[46],
                 &Point,
                 v19,
                 260LL) >= 0 )
          {
            ColumnIconIndex = CListViewHost::_GetColumnIconIndex((CListViewHost *)this, &Point);
            DrawMenuItem(lParam, v19, ColumnIconIndex, 0LL, 0);
          }
          break;
        default:
          goto LABEL_3;
      }
    }
  }
  else
  {
    if ( uMsg != 123 )
    {
      switch ( uMsg )
      {
        case 0x113u:
          if ( a4 == 4 )
          {
            KillTimer(hWnd, 4uLL);
            CListViewHost::_OnScrollTimerExpired((CListViewHost *)this);
            return v5;
          }
          break;
        case 0x4A9u:
          CListViewHost::_OnColumnOrderChanged((CListViewHost *)this);
          RedrawWindow(this[33], 0LL, 0LL, 0x105u);
          return v5;
        case 0x4AAu:
          CListViewHost::_OnDelayedGroupCollectionChanged((CListViewHost *)this);
          return v5;
        case 0x4B4u:
          CListViewHost::_ResizeListViewImageList((CListViewHost *)this);
          return v5;
      }
      goto LABEL_3;
    }
    v15 = (HWND)SendMessageW(this[33], 0x101Fu, 0LL, 0LL);
    if ( GetFocus() != v15 )
      goto LABEL_3;
    v17.x = (__int16)lParam;
    v17.y = SWORD1(lParam);
    if ( lParam == (struct tagNMLISTVIEW *)-1LL )
    {
      MessagePos = GetMessagePos();
      v17.y = SHIWORD(MessagePos);
      v17.x = (__int16)MessagePos;
    }
    CListViewHost::_DoColumnsMenu((CListViewHost *)this, &v17);
  }
  return v5;
}
