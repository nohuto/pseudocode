/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ @ 0x1800D195C
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x1800D180C (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z @ 0x1800D19DC (--0Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800717C0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::GetCurrentObject(
        ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator *this)
{
  Microsoft::WRL::ComPtr<IRudeWindowManagerEvents> *p_m_currentObject; // rdi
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
             &GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f,
             (void **)&p_m_currentObject->ptr_);
    else
      v6 = GetAt(
             (CGITCallbackArray *)ptr,
             m_index,
             &GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f,
             (void **)&p_m_currentObject->ptr_);
    if ( v6 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v6);
  }
}
