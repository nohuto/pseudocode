/*
 * XREFs of ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x18011DC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800402A0 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18011DBB0 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18011E620 (-Release@CToolBand@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1805445B0 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x180546114 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x1805463EC (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 */

__int64 __fastcall CMenuBand::TranslateMenuMessage(CMenuBand *this, struct tagMSG *a2, __int64 *a3)
{
  CMenuBandState **v3; // rbp
  unsigned int v4; // r15d
  __int64 v8; // rax
  unsigned int v9; // eax
  __int64 v11; // rax
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // ecx
  tagMSG Msg; // [rsp+20h] [rbp-78h] BYREF

  v3 = (CMenuBandState **)((char *)this - 104);
  v4 = 1;
  ++*((_DWORD *)this - 10);
  switch ( a2->message )
  {
    case 6u:
      CMenuBand::_OnActivate(v3, a2);
      break;
    case 0x106u:
      v9 = CMenuBand::_OnSysChar((CMenuBand *)v3, a2, 0);
      goto LABEL_11;
    case 0x112u:
      v14 = *((_DWORD *)this + 58);
      if ( (v14 & 2) == 0 && (a2->wParam & 0xFFF0) == 0xF100 )
      {
        if ( (v14 & 0x20) != 0 )
        {
          *((_DWORD *)this + 58) = v14 & 0xFFFFFFDF;
        }
        else if ( (v14 & 0x20000) != 0 )
        {
          CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)v3, 1, 0LL, 1);
          while ( (*((_BYTE *)this + 232) & 2) != 0 )
          {
            if ( GetMessageW(&Msg, 0LL, 0, 0) && CMenuBand::IsMenuMessage(this, &Msg) )
            {
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
            }
          }
          *a3 = 0LL;
          v4 = 0;
        }
      }
      break;
    case 0x117u:
      if ( (*((_BYTE *)this + 232) & 0x10) != 0 )
      {
        v13 = *((_QWORD *)this + 16);
        if ( v13 )
          a2->lParam = (unsigned __int16)SendMessageW(*(HWND *)(v13 + 16), 0x419u, *((int *)this + 10), 0LL) | (unsigned __int64)(WORD1(a2->lParam) << 16);
      }
      break;
    case 0x128u:
      v11 = *((_QWORD *)this + 21);
      v12 = 0;
      if ( v11 && WORD1(a2->wParam) == 2 )
      {
        LOBYTE(v12) = LOWORD(a2->wParam) == 2;
        *(_DWORD *)(v11 + 12) = v12;
      }
      break;
    default:
      if ( a2->message == g_nMBActivate )
        CMenuBand::_OnActivate(v3, a2);
      v8 = *((_QWORD *)this + 21);
      if ( v8 && *(_QWORD *)(v8 + 32) )
      {
        v9 = CMenuBand::_ProcessMenuPaneMessages((CMenuBand *)v3, a2);
LABEL_11:
        v4 = v9;
      }
      break;
  }
  CToolBand::Release((CToolBand *)v3);
  return v4;
}
