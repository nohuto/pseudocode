/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x18055CF00
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18055CA80 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x18055C548 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  __int64 v2; // rsi
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_18070F7B8 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_18070F798, 0x201u, 0x203u, 1u) )
      ;
    if ( qword_18070F7A8 )
      v2 = qword_18070F7A8 + 136;
    else
      v2 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_18070F7B0 + 80LL))(qword_18070F7B0, v2, 0LL);
    if ( (dword_18070F7C0 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18070F7B0 + 72LL))(qword_18070F7B0, 1LL);
    SendMessageW(qword_18070F798, 0x1403u, 0LL, 0LL);
    qword_18070F798 = 0LL;
    hWnd = 0LL;
    SafeRelease<IShellFolder3>(&qword_18070F7B0);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_18070F7A8);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_18070F7B8 = 0LL;
  }
}
