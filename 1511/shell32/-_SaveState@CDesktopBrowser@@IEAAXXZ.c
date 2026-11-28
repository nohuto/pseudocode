/*
 * XREFs of ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x18007679C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x1800768B0 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x180077AB8 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 * Callees:
 *     ?GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180077B90 (-GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x180085730 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x180085920 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_SaveState(CDesktopBrowser *this)
{
  __int64 (__fastcall *v2)(CDefView *__hidden, struct FOLDERSETTINGS *); // rdi
  int (*v3)(CDefView *__hidden); // rdi
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  struct FOLDERSETTINGS v5; // [rsp+28h] [rbp-20h] BYREF

  if ( !SHRestricted(REST_NOSAVESET) && *((_QWORD *)this + 20) )
  {
    if ( !GetSystemMetrics(67) )
    {
      v2 = *(__int64 (__fastcall **)(CDefView *__hidden, struct FOLDERSETTINGS *))(**((_QWORD **)this + 20) + 88LL);
      if ( v2 == CDefView::GetCurrentInfo )
        CDefView::GetCurrentInfo(*((CDefView **)this + 20), &v5);
      else
        v2(*((CDefView **)this + 20), &v5);
      if ( CDesktopBrowser::GetPropertyBag(
             (CDesktopBrowser *)((char *)this + 64),
             5u,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             (void **)&propBag) >= 0 )
      {
        PSPropertyBag_WriteInt(propBag, L"FFlags", v5.fFlags);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
    v3 = *(int (**)(CDefView *__hidden))(**((_QWORD **)this + 20) + 104LL);
    if ( v3 == CDefView::SaveViewState )
      CDefView::SaveViewState(*((CDefView **)this + 20));
    else
      ((void (__fastcall *)(_QWORD))v3)(*((_QWORD *)this + 20));
  }
}
