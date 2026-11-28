/*
 * XREFs of ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x180257380
 * Callers:
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18018CDE0 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180054D80 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1805144A8 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18051511C (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x180515498 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 */

__int64 __fastcall CMenuBand::_ProcessMenuPaneMessages(CMenuBand *this, const struct tagMSG *a2)
{
  UINT message; // eax
  bool v5; // zf
  int v6; // ecx
  __int64 v7; // r9
  char *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rcx
  void *v12; // [rsp+40h] [rbp-38h] BYREF
  __int16 v13; // [rsp+48h] [rbp-30h] BYREF
  int wParam; // [rsp+50h] [rbp-28h]

  message = a2->message;
  if ( message == g_nMBPopupOpen )
  {
    CMenuBand::QueryService(
      (CMenuBand *)((char *)this + 48),
      (const struct _GUID *)&SID_SMenuBandBottom,
      &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
      &v12);
    if ( v12 )
    {
      v5 = LOWORD(a2->lParam) == 0;
      v6 = WORD1(a2->lParam);
      wParam = a2->wParam;
      v7 = !v5;
      v13 = 3;
      if ( v6 )
        v7 = (unsigned int)v7 | 2;
      (*(void (__fastcall **)(void *, GUID *, __int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v12 + 32LL))(
        v12,
        &CLSID_MenuBand,
        6LL,
        v7,
        &v13,
        0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      return 0LL;
    }
  }
  else
  {
    if ( message == g_nMBDragCancel )
    {
      if ( this )
        v9 = (char *)this + 40;
      else
        v9 = 0LL;
      IUnknown_QueryServiceExec(v9, &SID_SMenuBandBottom, &CLSID_MenuBand, 22LL, 0, 0LL, 0LL);
      return 0LL;
    }
    if ( message == g_nMBOpenChevronMenu )
    {
      v10 = *((unsigned int *)this + 23);
      v11 = *((_QWORD *)this + 1);
      wParam = a2->wParam;
      v13 = 3;
      IUnknown_Exec(v11, &IID_IDeskBand, 3LL, v10, &v13, 0LL);
      *((_DWORD *)this + 84) &= ~0x4000000u;
      CMenuBand::_OnExpandChange(this, 2u);
    }
    else if ( message == g_nMBFullCancel )
    {
      CMenuBand::_SubMenuOnSelect(this, 2u);
      CMenuBand::_CancelMode(this, 1u);
      return 0LL;
    }
  }
  return 1LL;
}
