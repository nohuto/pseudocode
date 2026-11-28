/*
 * XREFs of ?Shutdown@CCollapsibleDeviceList@@QEAAXXZ @ 0x1804F5B4C
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1804EF5C0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCollapsibleDeviceList::Shutdown(CCollapsibleDeviceList *this)
{
  IDeviceElementView *ptr; // rcx
  DirectUI::DynamicArray<DirectUI::Element *,0> *pePendingList; // rbx
  DirectUI::Element **pData; // rcx

  ptr = this->_spDeviceElementView.ptr_;
  if ( ptr )
    ptr->Detach(ptr);
  pePendingList = this->_pePendingList;
  if ( pePendingList )
  {
    if ( (*(_DWORD *)&pePendingList->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
    {
      pData = pePendingList->_Heap._pData;
      if ( pData )
      {
        DirectUI::HFree(pData);
        pePendingList->_Heap._pData = 0LL;
      }
      pePendingList->_Heap._uCapacity = 0;
    }
    *(_DWORD *)&pePendingList->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> &= 0xE0000000;
    DirectUI::HFree(pePendingList);
    this->_pePendingList = 0LL;
  }
}
