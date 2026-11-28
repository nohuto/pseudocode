/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x1804AE0E8
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x1804ADDE0 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x1804AD910 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_1805F2258 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_1805F2238, 0x201u, 0x203u, 1u) )
      ;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1805F2250 + 80LL))(
      qword_1805F2250,
      (qword_1805F2248 + 136) & -(__int64)(qword_1805F2248 != 0),
      0LL);
    if ( (dword_1805F2260 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1805F2250 + 72LL))(qword_1805F2250, 1LL);
    SendMessageW(qword_1805F2238, 0x1403u, 0LL, 0LL);
    qword_1805F2238 = 0LL;
    hWnd = 0LL;
    SafeRelease<IShellFolder3>(&qword_1805F2250);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_1805F2248);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_1805F2258 = 0LL;
  }
}
