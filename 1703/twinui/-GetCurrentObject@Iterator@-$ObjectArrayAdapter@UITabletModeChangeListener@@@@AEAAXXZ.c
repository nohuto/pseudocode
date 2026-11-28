/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ @ 0x18047408C
 * Callers:
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x18047421C (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180099DC4 (-InternalRelease@-$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::GetCurrentObject(
        ObjectArrayAdapter<ITabletModeChangeListener>::Iterator *this)
{
  Microsoft::WRL::ComPtr<ITabletModeChangeListener> *p_m_currentObject; // rsi
  IObjectArray *ptr; // rbx
  HRESULT v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_currentObject = &this->m_currentObject;
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> *)&this->m_currentObject);
  for ( ; this->m_index < this->m_adapter->m_count; ++this->m_index )
  {
    ptr = this->m_adapter->m_objectArray.ptr_;
    Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> *)p_m_currentObject);
    v4 = ptr->GetAt(ptr, this->m_index, &GUID_86fb57a6_3c81_4f40_a971_6280be4e526e, (void **)&p_m_currentObject->ptr_);
    if ( v4 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "shell\\inc\\objectarrayadapter.h", v4);
  }
}
