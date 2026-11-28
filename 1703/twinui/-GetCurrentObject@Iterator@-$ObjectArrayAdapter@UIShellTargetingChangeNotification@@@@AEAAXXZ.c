/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x18007156C
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18005FBB0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run @ 0x180071450 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800717C0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::GetCurrentObject(
        ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator *this)
{
  Microsoft::WRL::ComPtr<IShellTargetingChangeNotification> *p_m_currentObject; // rdi
  IShellTargetingChangeNotification *ptr; // rcx
  IShellTargetingChangeNotification *v4; // rcx
  IObjectArray *v5; // rsi
  __int64 m_index; // rdx
  HRESULT (__fastcall *GetAt)(IObjectArray *, unsigned int, const _GUID *, void **); // rax
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_currentObject = &this->m_currentObject;
  ptr = this->m_currentObject.ptr_;
  if ( ptr )
  {
    p_m_currentObject->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  for ( ; this->m_index < this->m_adapter->m_count; ++this->m_index )
  {
    v4 = p_m_currentObject->ptr_;
    v5 = this->m_adapter->m_objectArray.ptr_;
    if ( p_m_currentObject->ptr_ )
    {
      p_m_currentObject->ptr_ = 0LL;
      v4->Release(v4);
    }
    m_index = this->m_index;
    GetAt = v5->GetAt;
    if ( (char *)GetAt == (char *)CGITCallbackArray::GetAt )
      v8 = CGITCallbackArray::GetAt(
             (CGITCallbackArray *)v5,
             m_index,
             &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1,
             (void **)&p_m_currentObject->ptr_);
    else
      v8 = GetAt(v5, m_index, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, (void **)&p_m_currentObject->ptr_);
    if ( v8 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v8);
  }
}
