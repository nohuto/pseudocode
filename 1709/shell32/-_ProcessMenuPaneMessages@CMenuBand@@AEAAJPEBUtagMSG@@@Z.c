/*
 * XREFs of ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x1800278CC
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x180027940 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1804995A0 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180027B20 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18049A150 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18049ADB4 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18049B108 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 */

__int64 __fastcall CMenuBand::_ProcessMenuPaneMessages(CMenuBand *this, const struct tagMSG *a2)
{
  UINT message; // eax
  int wParam; // eax
  BOOL v7; // ecx
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // rcx
  void *v11; // [rsp+40h] [rbp-38h] BYREF
  __int16 v12; // [rsp+48h] [rbp-30h] BYREF
  int v13; // [rsp+50h] [rbp-28h]

  message = a2->message;
  if ( message == g_nMBPopupOpen )
  {
    CMenuBand::QueryService(
      (CMenuBand *)((char *)this + 48),
      (const struct _GUID *)&SID_SMenuBandBottom,
      &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
      &v11);
    if ( !v11 )
      return 1LL;
    wParam = a2->wParam;
    v7 = LOWORD(a2->lParam) != 0;
    v12 = 3;
    v13 = wParam;
    v8 = v7 | 2u;
    if ( !WORD1(a2->lParam) )
      v8 = v7;
    (*(void (__fastcall **)(void *, GUID *, __int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v11 + 32LL))(
      v11,
      &CLSID_MenuBand,
      6LL,
      v8,
      &v12,
      0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else if ( message == g_nMBDragCancel )
  {
    IUnknown_QueryServiceExec(
      ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
      &SID_SMenuBandBottom,
      &CLSID_MenuBand,
      22LL,
      0,
      0LL,
      0LL);
  }
  else
  {
    if ( message == g_nMBOpenChevronMenu )
    {
      v9 = *((unsigned int *)this + 23);
      v10 = *((_QWORD *)this + 1);
      v13 = a2->wParam;
      v12 = 3;
      IUnknown_Exec(v10, &IID_IDeskBand, 3LL, v9, &v12, 0LL);
      *((_DWORD *)this + 84) &= ~0x4000000u;
      CMenuBand::_OnExpandChange(this, 2u);
      return 1LL;
    }
    if ( message != g_nMBFullCancel )
      return 1LL;
    CMenuBand::_SubMenuOnSelect(this, 2u);
    CMenuBand::_CancelMode(this, 1u);
  }
  return 0LL;
}
