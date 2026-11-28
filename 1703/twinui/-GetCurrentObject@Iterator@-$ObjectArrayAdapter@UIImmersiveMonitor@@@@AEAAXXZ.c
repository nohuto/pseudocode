/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x1800B950C
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___ @ 0x18005A35C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z @ 0x1800B95A0 (--0Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___ @ 0x1800D108C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___ @ 0x1800D1284 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___.c)
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x18048AC40 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18005DB20 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(
        ObjectArrayAdapter<IImmersiveMonitor>::Iterator *this)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_m_currentObject; // rdi
  IImmersiveMonitor *ptr; // rcx
  CEnumerableObjectCollection *v4; // rsi
  __int64 m_index; // rdx
  HRESULT (__fastcall *GetAt)(IObjectCollection *, unsigned int, const _GUID *const, void **); // rax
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
    v4 = (CEnumerableObjectCollection *)this->m_adapter->m_objectArray.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_m_currentObject);
    m_index = this->m_index;
    GetAt = v4->GetAt;
    if ( (char *)GetAt == (char *)CEnumerableObjectCollection::GetAt )
      v7 = CEnumerableObjectCollection::GetAt(
             v4,
             m_index,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             (void **)&p_m_currentObject->ptr_);
    else
      v7 = GetAt(v4, m_index, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&p_m_currentObject->ptr_);
    if ( v7 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v7);
  }
}
