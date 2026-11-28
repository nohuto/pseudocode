/*
 * XREFs of ?InitializePrivilegedOperations@CDesktopPositioner@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800431F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopPositioner::InitializePrivilegedOperations(
        CDesktopPositioner *this,
        const _GUID *interfaceId,
        IUnknown *pPrivilegedOperations)
{
  __int64 v4; // rax
  void **p_parrayT; // rbx
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rcx

  v4 = *(_QWORD *)&interfaceId->Data1 - *(_QWORD *)&GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd.Data1;
  if ( *(_QWORD *)&interfaceId->Data1 == *(_QWORD *)&GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd.Data1 )
    v4 = *(_QWORD *)interfaceId->Data4 - *(_QWORD *)GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd.Data4;
  if ( !v4 )
  {
    p_parrayT = (void **)&this->_rgPublish._parrayT;
    parrayT = this->_rgPublish._parrayT;
    if ( parrayT )
    {
      *p_parrayT = 0LL;
      (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parrayT->guidService.Data1 + 16LL))(parrayT);
    }
    pPrivilegedOperations->QueryInterface(pPrivilegedOperations, &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd, p_parrayT);
  }
  return 0LL;
}
