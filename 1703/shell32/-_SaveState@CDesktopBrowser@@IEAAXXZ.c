/*
 * XREFs of ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x180078838
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180078928 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x180079E9C (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 * Callees:
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x18003AE40 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x18003AF50 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180079F60 (-GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopBrowser::_SaveState(CDesktopBrowser *this)
{
  struct IViewSettings **v2; // rcx
  __int64 (__fastcall *v3)(struct IViewSettings **, struct FOLDERSETTINGS *); // rax
  CDefView *v4; // rcx
  void (*v5)(void); // rax
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  struct FOLDERSETTINGS v7; // [rsp+28h] [rbp-20h] BYREF

  if ( !SHRestricted(REST_NOSAVESET) && *((_QWORD *)this + 20) )
  {
    if ( !GetSystemMetrics(67) )
    {
      v2 = (struct IViewSettings **)*((_QWORD *)this + 20);
      v3 = (__int64 (__fastcall *)(struct IViewSettings **, struct FOLDERSETTINGS *))*((_QWORD *)*v2 + 11);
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
    v4 = (CDefView *)*((_QWORD *)this + 20);
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 104LL);
    if ( (char *)v5 == (char *)CDefView::SaveViewState )
      CDefView::SaveViewState(v4);
    else
      v5();
  }
}
