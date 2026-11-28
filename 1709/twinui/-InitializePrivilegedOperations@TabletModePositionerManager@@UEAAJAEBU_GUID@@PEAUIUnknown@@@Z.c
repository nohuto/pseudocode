/*
 * XREFs of ?InitializePrivilegedOperations@TabletModePositionerManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180075210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerManager::InitializePrivilegedOperations(
        TabletModePositionerManager *this,
        const _GUID *interfaceId,
        IUnknown *privilegedOperations)
{
  __int64 v4; // rax
  void **p_celemCapacity; // rbx
  unsigned __int64 celemCapacity; // rcx

  v4 = *(_QWORD *)&interfaceId->Data1 - *(_QWORD *)&GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287.Data1;
  if ( *(_QWORD *)&interfaceId->Data1 == *(_QWORD *)&GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287.Data1 )
    v4 = *(_QWORD *)interfaceId->Data4 - *(_QWORD *)GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287.Data4;
  if ( !v4 )
  {
    p_celemCapacity = (void **)&this->_rgPublish._celemCapacity;
    celemCapacity = this->_rgPublish._celemCapacity;
    if ( celemCapacity )
    {
      *p_celemCapacity = 0LL;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celemCapacity + 16LL))(celemCapacity);
    }
    privilegedOperations->QueryInterface(
      privilegedOperations,
      &GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287,
      p_celemCapacity);
  }
  return 0LL;
}
