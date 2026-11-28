/*
 * XREFs of ?Navigate@CDragVisualAcc@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x180498FE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180497D2C (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 */

__int64 __fastcall CDragVisualAcc::Navigate(
        CDragVisualAcc *this,
        NavigateDirection direction,
        IRawElementProviderFragment **ppRetVal)
{
  int v4; // edx
  Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *parray; // rdx
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rdx
  IPlaceModeButtonAcc *ptr; // rbx
  Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> spFragment; // [rsp+30h] [rbp+8h] BYREF

  *ppRetVal = 0LL;
  if ( *(_DWORD *)&this->gap28 == 2 )
  {
    spFragment.ptr_ = 0LL;
    v4 = direction - 3;
    if ( v4 )
    {
      if ( v4 != 1 )
        return 0LL;
      parray = this->_rgButtons._parray;
      if ( !parray )
        return 0LL;
      rgBuckets = (CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *)(&this->_htAppNames._rgBuckets->_value + (_QWORD)parray - 3);
    }
    else
    {
      if ( !this->_rgButtons._parray )
        return 0LL;
      rgBuckets = this->_htAppNames._rgBuckets;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
      &spFragment,
      (const Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)rgBuckets);
    ptr = spFragment.ptr_;
    if ( spFragment.ptr_ )
    {
      spFragment.ptr_->QueryInterface(spFragment.ptr_, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87, (void **)ppRetVal);
      ptr->Release(ptr);
    }
  }
  return 0LL;
}
