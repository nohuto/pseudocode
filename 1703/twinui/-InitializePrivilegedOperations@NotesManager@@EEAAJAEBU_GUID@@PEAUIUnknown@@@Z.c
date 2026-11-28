/*
 * XREFs of ?InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18007C960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NotesManager::InitializePrivilegedOperations(
        NotesManager *this,
        const _GUID *interfaceId,
        IUnknown *privilegedOperations)
{
  __int64 v4; // rax
  CSRWLock *p_m_viewInfosLock; // rbx
  unsigned __int64 Value; // rcx

  v4 = *(_QWORD *)&interfaceId->Data1 - *(_QWORD *)&GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287.Data1;
  if ( *(_QWORD *)&interfaceId->Data1 == *(_QWORD *)&GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287.Data1 )
    v4 = *(_QWORD *)interfaceId->Data4 - *(_QWORD *)GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287.Data4;
  if ( !v4 )
  {
    p_m_viewInfosLock = &this->m_viewInfosLock;
    Value = this->m_viewInfosLock.m_SRWLock.Value;
    if ( Value )
    {
      p_m_viewInfosLock->m_SRWLock.Value = 0LL;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)Value + 16LL))(Value);
    }
    privilegedOperations->QueryInterface(
      privilegedOperations,
      &GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287,
      (void **)p_m_viewInfosLock);
  }
  return 0LL;
}
