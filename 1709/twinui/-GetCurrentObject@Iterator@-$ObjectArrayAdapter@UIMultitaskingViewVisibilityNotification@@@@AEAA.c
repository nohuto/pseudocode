/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAAXXZ @ 0x1800DD3B4
 * Callers:
 *     _lambda_5dc897b16d2ec62a0cb4f80858627a7d_::operator() @ 0x1800DD29C (_lambda_5dc897b16d2ec62a0cb4f80858627a7d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180040BA0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator::GetCurrentObject(
        ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator *this)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_m_currentObject; // rdi
  IMultitaskingViewVisibilityNotification *ptr; // rcx
  IObjectArray *v4; // rsi
  __int64 m_index; // rdx
  unsigned int (__fastcall *GetAt)(CGITCallbackArray *, unsigned int, const _GUID *, void **); // rax
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_currentObject = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_currentObject;
  ptr = this->m_currentObject.ptr_;
  if ( ptr )
  {
    p_m_currentObject->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  for ( ; this->m_index < this->m_adapter->m_count; ++this->m_index )
  {
    v4 = this->m_adapter->m_objectArray.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_m_currentObject);
    m_index = this->m_index;
    GetAt = (unsigned int (__fastcall *)(CGITCallbackArray *, unsigned int, const _GUID *, void **))v4->GetAt;
    if ( GetAt == CGITCallbackArray::GetAt )
      v7 = CGITCallbackArray::GetAt(
             (CGITCallbackArray *)v4,
             m_index,
             &GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95,
             (void **)&p_m_currentObject->ptr_);
    else
      v7 = GetAt(
             (CGITCallbackArray *)v4,
             m_index,
             &GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95,
             (void **)&p_m_currentObject->ptr_);
    if ( v7 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v7);
  }
}
