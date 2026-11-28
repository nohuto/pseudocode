/*
 * XREFs of ??1CEntranceAnimationScheduler@@QEAA@XZ @ 0x1803AC08C
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803ADA78 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803B1274 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall CEntranceAnimationScheduler::~CEntranceAnimationScheduler(CEntranceAnimationScheduler *this)
{
  tagPOINT *pData; // rcx
  DirectUI::Element **v3; // rcx

  if ( (*(_DWORD *)&this->_rgEntrancePoints.DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0> & 0x10000000) != 0 )
  {
    pData = this->_rgEntrancePoints._Heap._pData;
    if ( pData )
    {
      DirectUI::HFree(pData);
      this->_rgEntrancePoints._Heap._pData = 0LL;
    }
    this->_rgEntrancePoints._Heap._uCapacity = 0;
  }
  *(_DWORD *)&this->_rgEntrancePoints.DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0> &= 0xE0000000;
  if ( (*(_DWORD *)&this->_elEntranceElements.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
  {
    v3 = this->_elEntranceElements._Heap._pData;
    if ( v3 )
    {
      DirectUI::HFree(v3);
      this->_elEntranceElements._Heap._pData = 0LL;
    }
    this->_elEntranceElements._Heap._uCapacity = 0;
  }
  *(_DWORD *)&this->_elEntranceElements.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> &= 0xE0000000;
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&this->_trigger);
}
