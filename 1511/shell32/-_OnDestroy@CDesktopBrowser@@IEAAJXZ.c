/*
 * XREFs of ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800765B8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x1800768B0 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Destroy@CDesktopWallpaper@@QEAAXXZ @ 0x1800A98C8 (-Destroy@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x1800A9930 (-RevokeClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800D9B64 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnDestroy(CDesktopBrowser *this)
{
  HWND v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdi
  CDesktopWallpaper *v5; // rcx
  __int64 v6; // rdi

  CDesktopBrowser::_SaveViewState(this);
  RemovePropW(*((HWND *)this + 18), L"AllowConsentToStealFocus");
  RemovePropW(*((HWND *)this + 18), L"DesktopWindow");
  RemovePropW(*((HWND *)this + 18), L"NonRudeHWND");
  WTSUnRegisterSessionNotification(*((HWND *)this + 18));
  v2 = (HWND)*((_QWORD *)this + 32);
  if ( v2 )
  {
    RevokeDragDrop(v2);
    DestroyWindow(*((HWND *)this + 32));
  }
  v3 = *((_QWORD *)this + 91);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, void *, _QWORD, __int64))(*(_QWORD *)v3 + 32LL))(
      *((_QWORD *)this + 91),
      &unk_1805EF3F8,
      0LL,
      1LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 91);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21), 0LL);
  if ( *((_DWORD *)this + 48) )
    RevokeDragDrop(*((HWND *)this + 18));
  SafeRelease<IShellItemArray>((char *)this + 184);
  v4 = *((_QWORD *)this + 20);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 56LL))(*((_QWORD *)this + 20), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 80LL))(*((_QWORD *)this + 20));
    SafeRelease<IShellView>((char *)this + 160);
  }
  v5 = (CDesktopWallpaper *)*((_QWORD *)this + 57);
  if ( v5 )
  {
    CDesktopWallpaper::RevokeClassObject(v5);
    CDesktopWallpaper::Destroy(*((CDesktopWallpaper **)this + 57));
  }
  v6 = *((_QWORD *)this + 118);
  *((_QWORD *)this + 118) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return 0LL;
}
