/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@AEAAXXZ @ 0x18036FABC
 * Callers:
 *     ??0Iterator@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA@QEAV1@I@Z @ 0x18036F350 (--0Iterator@-$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA@QEAV1@I@Z.c)
 *     ?LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z @ 0x1803703D4 (-LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator::GetCurrentObject(
        ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator *this)
{
  Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem> *p_m_currentObject; // rsi
  IObjectArray *ptr; // rbx
  HRESULT v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_currentObject = &this->m_currentObject;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_currentObject);
  for ( ; this->m_index < this->m_adapter->m_count; ++this->m_index )
  {
    ptr = this->m_adapter->m_objectArray.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_m_currentObject);
    v4 = ptr->GetAt(ptr, this->m_index, &GUID_c343e0c0_9666_444b_898f_cc498c7e521a, (void **)&p_m_currentObject->ptr_);
    if ( v4 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "internal\\shell\\private\\inc\\objectarrayadapter.h", v4);
  }
}
