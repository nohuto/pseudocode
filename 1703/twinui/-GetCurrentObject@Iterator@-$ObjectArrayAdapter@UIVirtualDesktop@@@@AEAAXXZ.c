/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ @ 0x18047F238
 * Callers:
 *     ??0Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z @ 0x18047F0CC (--0Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z.c)
 *     ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z @ 0x18047F350 (-VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObjectArrayAdapter<IVirtualDesktop>::Iterator::GetCurrentObject(
        ObjectArrayAdapter<IVirtualDesktop>::Iterator *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop> *p_m_currentObject; // rsi
  IObjectArray *ptr; // rbx
  HRESULT v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_currentObject = &this->m_currentObject;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->m_currentObject);
  for ( ; this->m_index < this->m_adapter->m_count; ++this->m_index )
  {
    ptr = this->m_adapter->m_objectArray.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(p_m_currentObject);
    v4 = ptr->GetAt(ptr, this->m_index, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)&p_m_currentObject->ptr_);
    if ( v4 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v4);
  }
}
