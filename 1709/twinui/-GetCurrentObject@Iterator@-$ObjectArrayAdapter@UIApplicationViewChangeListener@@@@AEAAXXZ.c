/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ @ 0x1803F3168
 * Callers:
 *     _lambda_f3af541e54fed362ec31214e5f0f3de2_::operator() @ 0x1803F2DFC (_lambda_f3af541e54fed362ec31214e5f0f3de2_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A93A4 (-InternalRelease@-$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::GetCurrentObject(
        ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator *this)
{
  Microsoft::WRL::ComPtr<IApplicationViewChangeListener> *p_m_currentObject; // rsi
  IObjectArray *ptr; // rbx
  HRESULT v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_currentObject = &this->m_currentObject;
  Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&this->m_currentObject);
  for ( ; this->m_index < this->m_adapter->m_count; ++this->m_index )
  {
    ptr = this->m_adapter->m_objectArray.ptr_;
    Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(p_m_currentObject);
    v4 = ptr->GetAt(ptr, this->m_index, &GUID_727f9e97_76ee_497b_a942_b6371328485c, (void **)&p_m_currentObject->ptr_);
    if ( v4 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v4);
  }
}
