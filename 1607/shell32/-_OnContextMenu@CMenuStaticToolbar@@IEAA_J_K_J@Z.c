/*
 * XREFs of ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x180528F28
 * Callers:
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180056280 (-OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180056330 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x1800565CC (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180057208 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18015E484 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805138C8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180514030 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051ED98 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::_OnContextMenu(HWND *this, __int64 a2, unsigned __int64 a3)
{
  LPARAM *p_lParam; // rsi
  HWND v6; // rdx
  int x; // r15d
  unsigned __int64 v8; // rdi
  int v9; // r12d
  int v10; // edi
  int v11; // eax
  int ButtonCmd; // eax
  _QWORD *v13; // rdi
  TPMPARAMS *lptpm; // r14
  __int128 v15; // xmm0
  HMENU PopupMenu; // rsi
  unsigned __int16 v17; // ax
  HWND v18; // rcx
  CMBMsgFilter *MessageFilter; // rax
  HWND hwnd; // [rsp+20h] [rbp-59h]
  int v22; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-35h] BYREF
  HWND v24; // [rsp+48h] [rbp-31h]
  __int64 v25; // [rsp+50h] [rbp-29h]
  __int128 v26; // [rsp+58h] [rbp-21h]
  __m128i si128; // [rsp+68h] [rbp-11h]
  tagPOINT Points; // [rsp+78h] [rbp-1h] BYREF
  tagPOINT lParam; // [rsp+80h] [rbp+7h] BYREF
  int v30; // [rsp+8Ch] [rbp+13h]
  int v31; // [rsp+90h] [rbp+17h] BYREF
  __int128 v32; // [rsp+94h] [rbp+1Bh]

  LockSetForegroundWindow(2u);
  if ( ((_BYTE)this[5][76] & 1) == 0 )
  {
    p_lParam = 0LL;
    Points = 0LL;
    if ( a3 == -1LL )
    {
      v11 = SendMessageW(this[2], 0x447u, 0LL, 0LL);
      v10 = v11;
      if ( v11 < 0 )
      {
LABEL_13:
        MessageFilter = GetMessageFilter();
        CMBMsgFilter::RetakeCapture(MessageFilter);
        return 0LL;
      }
      SendMessageW(this[2], 0x41Du, v11, (LPARAM)&lParam);
      MapWindowPoints(this[2], 0LL, &lParam, 2u);
      x = lParam.x;
      p_lParam = (LPARAM *)&lParam;
      v9 = v30;
    }
    else
    {
      v6 = this[2];
      x = (__int16)a3;
      Points.x = (__int16)a3;
      v8 = a3 >> 16;
      v9 = (__int16)v8;
      Points.y = (__int16)v8;
      MapWindowPoints(0LL, v6, &Points, 1u);
      v10 = SendMessageW(this[2], 0x445u, 0LL, (LPARAM)&Points);
    }
    if ( v10 >= 0 )
    {
      ButtonCmd = GetButtonCmd(this[2], v10);
      v13 = this + 42;
      hwnd = (HWND)(this + 42);
      if ( !(unsigned int)CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, ButtonCmd, 7u) )
      {
        lptpm = 0LL;
        if ( p_lParam )
        {
          v15 = *(_OWORD *)p_lParam;
          v31 = 20;
          lptpm = (TPMPARAMS *)&v31;
          v32 = v15;
        }
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          KillTimer(this[2], 0x800BuLL);
          CMenuBandState::HideTooltip(*((CMenuBandState **)this[5] + 34), 0);
          LODWORD(hwnd) = -1;
          (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, HWND, _DWORD))(*(_QWORD *)*v13 + 24LL))(
            *v13,
            PopupMenu,
            0LL,
            0LL,
            hwnd,
            0);
          v17 = TrackPopupMenuEx(PopupMenu, 0x102u, x, v9, this[2], lptpm);
          v18 = this[2];
          v23 = 0;
          v24 = v18;
          v22 = 56;
          v25 = v17;
          v26 = 0LL;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          SetICIKeyModifiers(&v23);
          (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v13 + 32LL))(*v13, &v22);
          DestroyMenu(PopupMenu);
        }
        SafeRelease<IShellItemArray>((__int64 *)this + 42);
      }
    }
    goto LABEL_13;
  }
  return 0LL;
}
