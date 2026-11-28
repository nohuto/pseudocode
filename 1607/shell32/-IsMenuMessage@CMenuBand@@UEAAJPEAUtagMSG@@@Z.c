/*
 * XREFs of ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18018CDE0
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x180054C30 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 * Callees:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180054D80 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x1800556B0 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     ?SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ @ 0x1800557F0 (-SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180057208 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x180257380 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18051511C (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x1805152FC (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x1805155B4 (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 */

__int64 __fastcall CMenuBand::IsMenuMessage(CMenuBand *this, struct tagMSG *a2)
{
  int v3; // edx
  unsigned int v5; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  CMenuToolbarBase *v9; // rcx
  __int64 v10; // rax
  CMenuToolbarBase *v11; // rcx
  void *v12; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-30h] BYREF

  v3 = *((_DWORD *)this + 58);
  v5 = 1;
  if ( (v3 & 0x20000) != 0 )
  {
    switch ( a2->message )
    {
      case 0x7Bu:
        if ( (v3 & 2) != 0
          && (int)CMenuBand::QueryService(
                    (CMenuBand *)((char *)this - 56),
                    (const struct _GUID *)&SID_SMenuBandBottomSelected,
                    &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
                    &v12) >= 0 )
        {
          (*(void (__fastcall **)(void *, __int64, _QWORD, WPARAM, LPARAM, _BYTE *))(*(_QWORD *)v12 + 24LL))(
            v12,
            0xFFFFLL,
            a2->message,
            a2->wParam,
            a2->lParam,
            v13);
          v5 = 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        break;
      case 0x100u:
        goto LABEL_4;
      case 0x101u:
        *((_DWORD *)this + 58) = v3 & 0xFFBFFFFF;
        goto LABEL_4;
      case 0x102u:
LABEL_4:
        if ( (*((_BYTE *)this + 232) & 2) != 0 )
        {
          if ( a2->wParam != 9 )
          {
            TranslateMessage(a2);
            DispatchMessageW(a2);
          }
          v5 = 0;
        }
        else if ( a2->wParam == 18 )
        {
          v10 = *((_QWORD *)this + 21);
          if ( v10 )
            *(_DWORD *)(v10 + 12) = 0;
          v11 = (CMenuToolbarBase *)*((_QWORD *)this + 14);
          if ( v11 )
            CMenuToolbarBase::SetKeyboardCue(v11);
          CMenuBand::_OnExpandChange((CMenuBand *)((char *)this - 104), 2u);
        }
        break;
      case 0x104u:
        if ( (a2->lParam & 0x40000000) == 0 )
        {
          SendMessageW(*((HWND *)this + 9), 0x127u, 0x20002uLL, 0LL);
          if ( (*((_BYTE *)this + 232) & 2) != 0 )
            return v5;
          if ( a2->wParam == 18 )
          {
            v8 = *((_QWORD *)this + 21);
            if ( v8 )
            {
              *(_DWORD *)(v8 + 12) = 1;
              v9 = (CMenuToolbarBase *)*((_QWORD *)this + 14);
              if ( v9 )
                CMenuToolbarBase::SetKeyboardCue(v9);
            }
          }
        }
        break;
      case 0x105u:
        if ( a2->wParam == 18
          && (unsigned int)CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 104))
          && (*((_BYTE *)this + 236) & 1) != 0 )
        {
          CMenuBand::_OnExpandChange((CMenuBand *)((char *)this - 104), 2u);
          CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)((char *)this - 104), 0, 0LL, 1);
          v5 = 0;
        }
        else if ( (*((_BYTE *)this + 232) & 2) != 0 )
        {
          v5 = 0;
        }
        *((_DWORD *)this + 58) &= ~0x400000u;
        break;
      case 0x106u:
        if ( (*((_BYTE *)GetMessageFilter() + 520) & 0x10) != 0 )
          v5 = CMenuBand::_OnSysChar((CMenuBand *)((char *)this - 104), a2, 1) != 0;
        break;
      default:
        v7 = *((_QWORD *)this + 21);
        if ( v7 && !*(_QWORD *)(v7 + 32) )
          v5 = CMenuBand::_ProcessMenuPaneMessages((CMenuBand *)((char *)this - 104), a2);
        break;
    }
  }
  if ( (*((_BYTE *)this + 232) & 2) == 0 && v5 )
    return (unsigned int)-2147467259;
  return v5;
}
