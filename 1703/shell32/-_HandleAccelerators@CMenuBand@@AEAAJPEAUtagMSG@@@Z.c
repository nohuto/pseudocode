/*
 * XREFs of ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x180497EE8
 * Callers:
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180495FEC (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18002D0B4 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1804976E0 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 */

__int64 __fastcall CMenuBand::_HandleAccelerators(CMenuBand *this, struct tagMSG *a2)
{
  unsigned __int16 wParam; // si
  HWND *v5; // rdx
  HWND v6; // rdi
  HWND v7; // r15
  const struct _GUID *v8; // r8
  int v9; // r14d
  int v10; // eax
  LPARAM v11; // r9
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM v14; // [rsp+28h] [rbp-40h] BYREF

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
    v9 = HIDWORD(lParam);
    if ( SHIDWORD(lParam) > 0 == (int)lParam > 0 )
    {
      if ( SHIDWORD(lParam) <= 0 )
      {
        if ( (*((_DWORD *)this + 84) & 0x10000) != 0 )
          MessageBeep(0);
        else
          CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v8);
      }
    }
    else
    {
      if ( (int)lParam > 0 )
      {
        v6 = v7;
        v9 = lParam;
      }
      a2->message = 0;
      SendMessageW(v6, 0x45Au, wParam, (LPARAM)&v14);
      v10 = SendMessageW(v6, 0x419u, (int)v14, 0LL);
      v11 = 324LL;
      if ( v9 != 1 )
        v11 = 68LL;
      SendMessageW(v6, 0x45Eu, v10, v11);
    }
    *((_DWORD *)this + 84) &= ~0x100000u;
  }
  return 0LL;
}
