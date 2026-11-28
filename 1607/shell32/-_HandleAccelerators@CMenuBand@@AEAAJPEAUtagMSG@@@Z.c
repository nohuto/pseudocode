/*
 * XREFs of ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x180514CAC
 * Callers:
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180512F84 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1800540A0 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1805144A8 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 */

__int64 __fastcall CMenuBand::_HandleAccelerators(CMenuBand *this, struct tagMSG *a2)
{
  unsigned __int16 wParam; // bx
  HWND *v5; // rdx
  HWND v6; // rsi
  HWND v7; // r15
  int v8; // r14d
  unsigned int v9; // ebx
  int v10; // eax
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM v13; // [rsp+28h] [rbp-40h] BYREF

  wParam = a2->wParam;
  v5 = (HWND *)*((_QWORD *)this + 27);
  v6 = v5[2];
  v7 = *(HWND *)(*((_QWORD *)this + 28) + 16LL);
  if ( !*((_QWORD *)this + 29) )
    CMenuBand::SetTracked(this, v5);
  if ( *((_QWORD *)this + 27) != *((_QWORD *)this + 28) )
  {
    lParam = 0LL;
    *((_DWORD *)this + 84) |= 0x100000u;
    SendMessageW(v6, 0x45Fu, wParam, (LPARAM)&lParam + 4);
    SendMessageW(v7, 0x45Fu, wParam, (LPARAM)&lParam);
    v8 = HIDWORD(lParam);
    if ( (int)lParam > 0 != SHIDWORD(lParam) > 0 )
    {
      if ( (int)lParam > 0 )
      {
        v6 = v7;
        v8 = lParam;
      }
      a2->message = 0;
      SendMessageW(v6, 0x45Au, wParam, (LPARAM)&v13);
      v9 = 68;
      if ( v8 == 1 )
        v9 = 324;
      v10 = SendMessageW(v6, 0x419u, (int)v13, 0LL);
      SendMessageW(v6, 0x45Eu, v10, v9);
    }
    else if ( SHIDWORD(lParam) <= 0 )
    {
      if ( (*((_BYTE *)this + 338) & 1) != 0 )
        MessageBeep(0);
      else
        CMenuBand::_CancelMode((struct IUnknown **)this, 1u, (const struct _GUID *)(unsigned int)lParam);
    }
    *((_DWORD *)this + 84) &= ~0x100000u;
  }
  return 0LL;
}
