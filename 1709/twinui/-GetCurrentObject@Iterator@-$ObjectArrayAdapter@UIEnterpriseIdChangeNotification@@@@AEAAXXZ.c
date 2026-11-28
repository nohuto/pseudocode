/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ @ 0x1803A0FD8
 * Callers:
 *     _lambda_4eac433ba236deffb381b6a9968cdb22_::operator() @ 0x1803A0D70 (_lambda_4eac433ba236deffb381b6a9968cdb22_--operator().c)
 *     _lambda_932fabe70d9c42a2969d1b7f629c55e7_::operator() @ 0x1803A0E4C (_lambda_932fabe70d9c42a2969d1b7f629c55e7_--operator().c)
 *     ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x1803A14F0 (-WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::GetCurrentObject(
        ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator *this)
{
  Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification> *p_m_currentObject; // rsi
  IObjectArray *ptr; // rbx
  HRESULT v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_currentObject = &this->m_currentObject;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_currentObject);
  for ( ; this->m_index < this->m_adapter->m_count; ++this->m_index )
  {
    ptr = this->m_adapter->m_objectArray.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_m_currentObject);
    v4 = ptr->GetAt(ptr, this->m_index, &GUID_374fdd79_cca2_4be4_a49d_0508c29743bc, (void **)&p_m_currentObject->ptr_);
    if ( v4 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v4);
  }
}
