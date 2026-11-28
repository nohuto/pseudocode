/*
 * XREFs of ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x180054C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180054948 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180054D80 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18018CDE0 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1805144A8 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18051511C (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x1805152FC (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x180515498 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x1805155B4 (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 */

__int64 __fastcall CMenuBand::TranslateMenuMessage(CMenuBand *this, struct tagMSG *a2, __int64 *a3)
{
  CMenuBandState **v4; // rbx
  unsigned int v7; // r15d
  UINT message; // ecx
  __int64 v9; // rax
  UINT v10; // eax
  __int64 v12; // rcx
  int v13; // ecx
  UINT wParam; // eax
  __int64 v15; // r9
  char *v16; // rcx
  __int64 v17; // r9
  CMenuBandState *v18; // rcx
  __int64 v19; // rcx
  int v20; // ecx
  void *v21; // [rsp+40h] [rbp-40h] BYREF
  tagMSG Msg; // [rsp+48h] [rbp-38h] BYREF

  v4 = (CMenuBandState **)((char *)this - 104);
  ++*((_DWORD *)this - 10);
  v7 = 1;
  message = a2->message;
  if ( message == 6 )
  {
    CMenuBand::_OnActivate(v4, a2);
    goto LABEL_14;
  }
  if ( message == 262 )
  {
    v7 = CMenuBand::_OnSysChar((CMenuBand *)v4, a2, 0);
    goto LABEL_14;
  }
  if ( message != 274 )
  {
    if ( message == 279 )
    {
      if ( (*((_BYTE *)this + 232) & 0x10) != 0 )
      {
        v19 = *((_QWORD *)this + 16);
        if ( v19 )
          a2->lParam = (unsigned __int16)SendMessageW(*(HWND *)(v19 + 16), 0x419u, *((int *)this + 10), 0LL) | (unsigned __int64)(WORD1(a2->lParam) << 16);
      }
      goto LABEL_14;
    }
    if ( message == 296 )
    {
      v12 = *((_QWORD *)this + 21);
      if ( v12 && WORD1(a2->wParam) == 2 )
        *(_DWORD *)(v12 + 12) = LOWORD(a2->wParam) == 2;
      goto LABEL_14;
    }
    if ( message == g_nMBActivate )
      CMenuBand::_OnActivate(v4, a2);
    v9 = *((_QWORD *)this + 21);
    if ( !v9 || !*(_QWORD *)(v9 + 32) )
      goto LABEL_14;
    v10 = a2->message;
    if ( v10 == g_nMBPopupOpen )
    {
      CMenuBand::QueryService(
        (CMenuBand *)(v4 + 6),
        (const struct _GUID *)&SID_SMenuBandBottom,
        &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
        &v21);
      if ( !v21 )
        goto LABEL_14;
      v13 = WORD1(a2->lParam);
      wParam = a2->wParam;
      v15 = LOWORD(a2->lParam) != 0;
      LOWORD(Msg.hwnd) = 3;
      Msg.message = wParam;
      if ( v13 )
        v15 = (unsigned int)v15 | 2;
      (*(void (__fastcall **)(void *, GUID *, __int64, __int64, tagMSG *, _QWORD))(*(_QWORD *)v21 + 32LL))(
        v21,
        &CLSID_MenuBand,
        6LL,
        v15,
        &Msg,
        0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
      goto LABEL_27;
    }
    if ( v10 != g_nMBDragCancel )
    {
      if ( v10 != g_nMBOpenChevronMenu )
      {
        if ( v10 != g_nMBFullCancel )
          goto LABEL_14;
        CMenuBand::_SubMenuOnSelect((CMenuBand *)v4, 2u);
        CMenuBand::_CancelMode((CMenuBand *)v4, 1u);
LABEL_27:
        v7 = 0;
        goto LABEL_14;
      }
      v17 = *((unsigned int *)v4 + 23);
      v18 = v4[1];
      Msg.message = a2->wParam;
      LOWORD(Msg.hwnd) = 3;
      IUnknown_Exec(v18, &IID_IDeskBand, 3LL, v17, &Msg, 0LL);
      *((_DWORD *)v4 + 84) &= ~0x4000000u;
      CMenuBand::_OnExpandChange((CMenuBand *)v4, 2u);
      goto LABEL_14;
    }
    v16 = (char *)(v4 + 5);
    if ( !v4 )
      v16 = 0LL;
    IUnknown_QueryServiceExec(v16, &SID_SMenuBandBottom, &CLSID_MenuBand, 22LL, 0, 0LL, 0LL);
LABEL_46:
    v7 = 0;
    goto LABEL_14;
  }
  v20 = *((_DWORD *)this + 58);
  if ( (v20 & 2) == 0 && (a2->wParam & 0xFFF0) == 0xF100 )
  {
    if ( (v20 & 0x20) != 0 )
    {
      *((_DWORD *)this + 58) = v20 & 0xFFFFFFDF;
      goto LABEL_14;
    }
    if ( (v20 & 0x20000) != 0 )
    {
      CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)v4, 1, 0LL, 1);
      while ( (*((_BYTE *)this + 232) & 2) != 0 )
      {
        if ( GetMessageW(&Msg, 0LL, 0, 0) && CMenuBand::IsMenuMessage(this, &Msg) )
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
      }
      *a3 = 0LL;
      goto LABEL_46;
    }
  }
LABEL_14:
  if ( (int)--*((_DWORD *)v4 + 16) <= 0 )
    (*((void (__fastcall **)(CMenuBandState **, __int64))*v4 + 5))(v4, 1LL);
  return v7;
}
