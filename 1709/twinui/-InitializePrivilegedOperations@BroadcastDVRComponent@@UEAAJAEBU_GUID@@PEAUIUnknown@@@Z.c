/*
 * XREFs of ?InitializePrivilegedOperations@BroadcastDVRComponent@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180039AE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::InitializePrivilegedOperations(
        BroadcastDVRComponent *this,
        const _GUID *interfaceId,
        IUnknown *privilegedOperations)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  void **p_celemCapacity; // rdi
  unsigned __int64 celemCapacity; // rcx

  v4 = *(_QWORD *)&interfaceId->Data1 - *(_QWORD *)&GUID_a993a76e_0909_48bb_b0e9_4d8236263896.Data1;
  if ( *(_QWORD *)&interfaceId->Data1 == *(_QWORD *)&GUID_a993a76e_0909_48bb_b0e9_4d8236263896.Data1 )
    v4 = *(_QWORD *)interfaceId->Data4 - *(_QWORD *)GUID_a993a76e_0909_48bb_b0e9_4d8236263896.Data4;
  v5 = 0;
  if ( v4 )
  {
    return (unsigned int)-2147467263;
  }
  else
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
      &GUID_a993a76e_0909_48bb_b0e9_4d8236263896,
      p_celemCapacity);
  }
  return v5;
}
