/*
 * XREFs of ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x1804987A8
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x18002DC60 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180495FEC (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x180496B30 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z @ 0x1804976D0 (-UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1804976E0 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x180498520 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x1804A1FEC (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 * Callees:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x1804979BC (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x180497C10 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x1804A2078 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 */

__int64 __fastcall CMenuBand::_UIActivateIOAndHandleExpand(CMenuBand *this, int a2, struct tagMSG *a3, int a4)
{
  __int64 v6; // rcx
  int v7; // eax
  int v8; // edx
  CMenuToolbarBase *v9; // rcx
  int v10; // eax
  int v11; // eax

  if ( !a3 )
  {
    if ( !a2 )
    {
      v11 = *((_DWORD *)this + 84);
      if ( (v11 & 2) == 0 )
        return 1LL;
      if ( (v11 & 1) == 0 )
        IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), (char *)this + 24, 0LL);
      goto LABEL_15;
    }
    if ( (*((_BYTE *)this + 336) & 2) == 0 )
    {
      CMenuBand::_EnterMenuMode(this, a4);
      v6 = *((_QWORD *)this + 1);
      if ( (*((_DWORD *)this + 84) & 0x10000) != 0 )
        IUnknown_OnFocusChangeIS(v6, (char *)this + 24, 1LL);
      else
        IUnknown_Exec(v6, &CGID_Theater, 6LL, 0LL, 0LL, 0LL);
    }
    v7 = *((_DWORD *)this + 84);
    if ( (v7 & 4) != 0 )
    {
      v8 = *((_DWORD *)this + 37);
      v9 = (CMenuToolbarBase *)*((_QWORD *)this + 29);
      *((_DWORD *)this + 37) = -1;
      *((_DWORD *)this + 84) = v7 & 0xFFFFFFFB;
      *((_DWORD *)this + 36) = v8;
      v10 = CMenuToolbarBase::PopupOpen(v9, v8);
      if ( v10 < 0 )
      {
        MessageBeep(0);
        return 1LL;
      }
      if ( v10 != 1 )
        return 1LL;
LABEL_15:
      CMenuBand::_ExitMenuMode(this, a4);
    }
  }
  return 1LL;
}
