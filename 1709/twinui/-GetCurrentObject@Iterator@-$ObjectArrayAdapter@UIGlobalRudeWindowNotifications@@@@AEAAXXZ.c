/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x1800DFB50
 * Callers:
 *     _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x1800DFA2C (_lambda_398fb67699395cd942e813120536bcb8_--operator().c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z @ 0x1800DFBD0 (--0Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180040BA0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::GetCurrentObject(
        ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator *this)
{
  Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> *p_m_currentObject; // rdi
  IObjectArray *ptr; // rsi
  __int64 m_index; // rdx
  unsigned int (__fastcall *GetAt)(CGITCallbackArray *, unsigned int, const _GUID *, void **); // rax
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_currentObject = &this->m_currentObject;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_currentObject);
  for ( ; this->m_index < this->m_adapter->m_count; ++this->m_index )
  {
    ptr = this->m_adapter->m_objectArray.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_m_currentObject);
    m_index = this->m_index;
    GetAt = (unsigned int (__fastcall *)(CGITCallbackArray *, unsigned int, const _GUID *, void **))ptr->GetAt;
    if ( GetAt == CGITCallbackArray::GetAt )
      v6 = CGITCallbackArray::GetAt(
             (CGITCallbackArray *)ptr,
             m_index,
             &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413,
             (void **)&p_m_currentObject->ptr_);
    else
      v6 = GetAt(
             (CGITCallbackArray *)ptr,
             m_index,
             &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413,
             (void **)&p_m_currentObject->ptr_);
    if ( v6 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v6);
  }
}
