/*
 * XREFs of ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x18049AF90
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x180027940 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180498A1C (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1804995A0 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x18049B218 (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x1804A498C (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 */

__int64 __fastcall CMenuBand::_OnSysChar(CMenuBand *this, const struct tagMSG *a2, int a3)
{
  unsigned __int16 wParam; // r8
  int v6; // eax
  __int64 v8; // rcx
  CMenuToolbarBase *v9; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  wParam = a2->wParam;
  if ( !a3 )
  {
    v6 = *((_DWORD *)this + 84);
    if ( (v6 & 0x2000) != 0 )
    {
      *((_DWORD *)this + 84) = v6 & 0xFFFFDFFF;
      return 1LL;
    }
  }
  if ( wParam == 32 )
  {
    *((_DWORD *)this + 84) |= 0x20u;
LABEL_6:
    *((_DWORD *)this + 84) &= ~0x2000u;
    *((_DWORD *)this + 84) |= a3 != 0 ? 0x2000 : 0;
    return 1LL;
  }
  if ( (*((_BYTE *)this + 336) & 0x10) != 0 )
    goto LABEL_6;
  v8 = *((_QWORD *)this + 25);
  if ( !v8 )
    goto LABEL_6;
  *((_QWORD *)this + 29) = v8;
  if ( !(unsigned int)SendMessageW(*(HWND *)(v8 + 16), 0x45Au, wParam, (LPARAM)&lParam) )
    goto LABEL_6;
  CMenuBand::_UIActivateIOAndHandleExpand(this, 1, 0LL, 1);
  v9 = (CMenuToolbarBase *)*((_QWORD *)this + 29);
  if ( v9 )
    CMenuToolbarBase::PostPopup(v9, lParam, 1, 1);
  return 0LL;
}
