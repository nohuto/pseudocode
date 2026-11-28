/*
 * XREFs of ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x18004F744
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x18004F710 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1800506F8 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 * Callees:
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     ?GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180050660 (-GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x180054250 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x180054360 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopBrowser::_SaveState(CDesktopBrowser *this)
{
  CDefView *v2; // rcx
  __int64 (__fastcall *v3)(CDefView *__hidden, struct FOLDERSETTINGS *); // rax
  CDefView *v4; // rcx
  void (*v5)(void); // rax
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  struct FOLDERSETTINGS v7; // [rsp+28h] [rbp-20h] BYREF

  if ( !SHRestricted(REST_NOSAVESET) && *((_QWORD *)this + 19) )
  {
    if ( !GetSystemMetrics(67) )
    {
      v2 = (CDefView *)*((_QWORD *)this + 19);
      v3 = *(__int64 (__fastcall **)(CDefView *__hidden, struct FOLDERSETTINGS *))(*(_QWORD *)v2 + 88LL);
      if ( v3 == CDefView::GetCurrentInfo )
        CDefView::GetCurrentInfo(v2, &v7);
      else
        v3(v2, &v7);
      if ( CDesktopBrowser::GetPropertyBag(
             (CDesktopBrowser *)((char *)this + 64),
             5u,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             (void **)&propBag) >= 0 )
      {
        PSPropertyBag_WriteInt(propBag, L"FFlags", v7.fFlags);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
    v4 = (CDefView *)*((_QWORD *)this + 19);
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 104LL);
    if ( (char *)v5 == (char *)CDefView::SaveViewState )
      CDefView::SaveViewState(v4);
    else
      v5();
  }
}
