/*
 * XREFs of ??1CEntranceAnimationScheduler@@QEAA@XZ @ 0x1804C9344
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1804CABE4 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1804CE744 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1803F56F8 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 */

void __fastcall CEntranceAnimationScheduler::~CEntranceAnimationScheduler(CEntranceAnimationScheduler *this, void *a2)
{
  DirectUI *v3; // rcx

  if ( (*((_DWORD *)this + 12) & 0x10000000) != 0 )
  {
    v3 = (DirectUI *)*((_QWORD *)this + 7);
    if ( v3 )
    {
      DirectUI::HFree(v3, a2);
      *((_QWORD *)this + 7) = 0LL;
    }
    *((_DWORD *)this + 16) = 0;
  }
  *((_DWORD *)this + 12) &= 0xE0000000;
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
    (__int64)this + 24,
    a2);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)this + 2);
}
