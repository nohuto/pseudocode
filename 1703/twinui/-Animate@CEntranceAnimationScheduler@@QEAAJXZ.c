/*
 * XREFs of ?Animate@CEntranceAnimationScheduler@@QEAAJXZ @ 0x1803E1B64
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803E3128 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803E695C (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x1801A531C (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

__int64 __fastcall CEntranceAnimationScheduler::Animate(CEntranceAnimationScheduler *this)
{
  __int64 v2; // rdi
  signed int v3; // ebx
  DirectUI::DynamicArray<DirectUI::Element *,0> *p_elEntranceElements; // rsi
  __int64 v5; // rbp
  $7519656052D38F8AB26831FE13117AE1 *pData; // rcx

  v2 = 0LL;
  v3 = !this->_fInitialized ? 0x80004005 : 0;
  if ( this->_fInitialized )
  {
    p_elEntranceElements = &this->_elEntranceElements;
    v5 = *(_DWORD *)&this->_elEntranceElements.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF;
    if ( (*(_DWORD *)&this->_elEntranceElements.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF) != 0 )
    {
      v3 = DirectUI::DuiPVLTrigger::EnsureObject(&this->_trigger);
      if ( v3 >= 0 )
        v3 = this->_trigger.m_pde->TriggerEntrance(
               this->_trigger.m_pde,
               p_elEntranceElements,
               &this->_rgEntrancePoints,
               0LL);
      if ( v3 < 0 && (_DWORD)v5 )
      {
        do
        {
          if ( (*(_DWORD *)&p_elEntranceElements->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
            pData = ($7519656052D38F8AB26831FE13117AE1 *)p_elEntranceElements->_Heap._pData;
          else
            pData = &p_elEntranceElements->8;
          DirectUI::Element::SetVisible(pData->_Inplace[v2++], 1);
          --v5;
        }
        while ( v5 );
      }
      *(_DWORD *)&p_elEntranceElements->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> &= 0xF0000000;
      *(_DWORD *)&this->_rgEntrancePoints.DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0> &= 0xF0000000;
    }
  }
  return (unsigned int)v3;
}
