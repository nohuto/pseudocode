/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x18052B6D4
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18052B3C0 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x18052AEB8 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  __int64 v2; // rdx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_1806C0CE8 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_1806C0CC8, 0x201u, 0x203u, 1u) )
      ;
    if ( qword_1806C0CD8 )
      v2 = qword_1806C0CD8 + 136;
    else
      v2 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1806C0CE0 + 80LL))(qword_1806C0CE0, v2, 0LL);
    if ( (dword_1806C0CF0 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1806C0CE0 + 72LL))(qword_1806C0CE0, 1LL);
    SendMessageW(qword_1806C0CC8, 0x1403u, 0LL, 0LL);
    qword_1806C0CC8 = 0LL;
    hWnd = 0LL;
    SafeRelease<IUpdatableItemSet>(&qword_1806C0CE0);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_1806C0CD8);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_1806C0CE8 = 0LL;
  }
}
