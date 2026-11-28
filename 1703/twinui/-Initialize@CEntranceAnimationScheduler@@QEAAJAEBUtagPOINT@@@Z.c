/*
 * XREFs of ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z @ 0x1803E1E10
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803E3128 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803E695C (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802E7C90 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 */

HRESULT __fastcall CEntranceAnimationScheduler::Initialize(CEntranceAnimationScheduler *this, const tagPOINT *pt)
{
  HRESULT result; // eax

  this->_ptAnim = *pt;
  result = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
             &this->_elEntranceElements,
             0,
             1);
  if ( result >= 0 )
  {
    *(_DWORD *)&this->_rgEntrancePoints.DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0> = *(_DWORD *)&this->_rgEntrancePoints.DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0> & 0x80000000 | 0x20000000;
    result = 0;
    this->_rgEntrancePoints._Heap._pData = 0LL;
    this->_rgEntrancePoints._Inplace[1] = 0LL;
    this->_fInitialized = 1;
  }
  return result;
}
