/*
 * XREFs of ?InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180074A10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NotesManager::InitializePrivilegedOperations(
        NotesManager *this,
        const _GUID *interfaceId,
        IUnknown *privilegedOperations)
{
  __int64 v4; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher> *p_m_viewEventDispatcher; // rbx
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *ptr; // rcx

  v4 = *(_QWORD *)&interfaceId->Data1 - *(_QWORD *)&GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287.Data1;
  if ( *(_QWORD *)&interfaceId->Data1 == *(_QWORD *)&GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287.Data1 )
    v4 = *(_QWORD *)interfaceId->Data4 - *(_QWORD *)GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287.Data4;
  if ( !v4 )
  {
    p_m_viewEventDispatcher = &this->m_viewEventDispatcher;
    ptr = this->m_viewEventDispatcher.ptr_;
    if ( ptr )
    {
      p_m_viewEventDispatcher->ptr_ = 0LL;
      ptr->Release(ptr);
    }
    privilegedOperations->QueryInterface(
      privilegedOperations,
      &GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287,
      (void **)&p_m_viewEventDispatcher->ptr_);
  }
  return 0LL;
}
