/*
 * XREFs of ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180493DA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x180493188 (-_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_DoPaint@CMenuDeskBar@@IEAA_JPEAUHWND__@@PEAUHDC__@@K@Z @ 0x180493238 (-_DoPaint@CMenuDeskBar@@IEAA_JPEAUHWND__@@PEAUHDC__@@K@Z.c)
 *     ?_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z @ 0x1804937AC (-_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18049EF50 (-v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LONG_PTR __fastcall CMenuDeskBar::v_WndProc(HWND *this, HWND a2, unsigned int a3, HDC a4, LPARAM lParam)
{
  unsigned int v6; // r8d
  HDC v7; // r14
  HWND v8; // rbp
  CMenuDeskBar *v9; // rbx
  LONG_PTR v10; // rbx
  HWND v12; // rcx
  __int64 v13; // rdx
  HDC WindowDC; // rax
  HDC v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rsi
  LPUNKNOWN punk[2]; // [rsp+30h] [rbp-A8h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-98h] BYREF

  v6 = 131;
  v7 = a4;
  v8 = a2;
  v9 = (CMenuDeskBar *)this;
  if ( a3 <= 0x83 )
  {
    if ( a3 == 131 )
    {
      if ( !*((_DWORD *)this + 54) )
        return CBaseBar::v_WndProc((CBaseBar *)this, a2, v6, (unsigned __int64)a4, lParam);
      return 0LL;
    }
    if ( a3 == 6 )
    {
      if ( (_WORD)a4 )
      {
        v12 = this[18];
        if ( !v12 )
          goto LABEL_39;
        v13 = 2LL;
      }
      else
      {
        if ( ((_BYTE)this[24] & 1) == 0
          || this[18]
          || CMenuDeskBar::_IsMyParent((CMenuDeskBar *)(this - 5), (HWND)lParam) )
        {
          goto LABEL_39;
        }
        v12 = (HWND)((char *)v9 + 96);
        v13 = 1LL;
      }
      (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)v12 + 72LL))(v12, v13);
      goto LABEL_39;
    }
    if ( a3 != 15 )
    {
      switch ( a3 )
      {
        case 0x16u:
          if ( a4 )
            (*((void (__fastcall **)(char *, _QWORD))*(this - 3) + 5))((char *)this - 24, 0LL);
          break;
        case 0x3Du:
          if ( (_DWORD)lParam == -3
            && (*((int (__fastcall **)(char *, SID *, GUID *, LPUNKNOWN *))*(this - 4) + 3))(
                 (char *)this - 32,
                 &SID_SMenuBandChild,
                 &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                 punk) >= 0 )
          {
            v10 = LresultFromObject(&IID_IAccessible, (WPARAM)v7, punk[0]);
            ((void (__fastcall *)(LPUNKNOWN))punk[0]->lpVtbl->Release)(punk[0]);
            return v10;
          }
          break;
        case 0x81u:
          *((_DWORD *)this + 40) = ~(unsigned __int8)((unsigned int)GetWindowLongW(this[1], -20) >> 21) & 2;
          break;
      }
      goto LABEL_39;
    }
    if ( !*((_DWORD *)this + 44) )
    {
      BeginPaint(a2, &Paint);
      CMenuDeskBar::_DoPaint((CMenuDeskBar *)((char *)v9 - 40), v8, Paint.hdc);
      EndPaint(v8, &Paint);
      return 0LL;
    }
LABEL_39:
    a4 = v7;
    v6 = a3;
    a2 = v8;
    this = (HWND *)v9;
    return CBaseBar::v_WndProc((CBaseBar *)this, a2, v6, (unsigned __int64)a4, lParam);
  }
  if ( a3 == 132 )
  {
    v16 = CBaseBar::v_WndProc((CBaseBar *)this, a2, 0x84u, (unsigned __int64)a4, lParam);
    v17 = v16;
    if ( (unsigned __int64)(v16 + 1) <= 0x12 )
    {
      if ( (_DWORD)v16 == -1 )
      {
        return 1LL;
      }
      else if ( (unsigned int)(v16 - 10) <= 7 )
      {
        return 18LL;
      }
    }
    return v17;
  }
  else
  {
    if ( a3 == 133 )
    {
      if ( *((_DWORD *)this + 54) )
        return 0LL;
      if ( (*((_BYTE *)this + 212) & 6) == 0 )
        goto LABEL_39;
      WindowDC = GetWindowDC(a2);
      v15 = WindowDC;
      if ( WindowDC )
      {
        CMenuDeskBar::_DoNCPaint((CMenuDeskBar *)((char *)v9 - 40), v8, WindowDC);
        ReleaseDC(v8, v15);
      }
    }
    else
    {
      if ( a3 != 791 )
      {
        if ( a3 == 792 && !*((_DWORD *)this + 44) )
        {
          CMenuDeskBar::_DoPaint((CMenuDeskBar *)(this - 5), a2, a4);
          return 0LL;
        }
        goto LABEL_39;
      }
      if ( (*((_BYTE *)this + 212) & 6) == 0 || (lParam & 2) == 0 )
        goto LABEL_39;
      DefWindowProcW(a2, 0x317u, (WPARAM)a4, lParam);
      CMenuDeskBar::_DoNCPaint((CMenuDeskBar *)((char *)v9 - 40), v8, v7);
    }
    return 1LL;
  }
}
