/*
 * XREFs of ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180461AD0
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x18007D7C8 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper(
        Windows::Internal::AssignedAccess::AAManagerHelper *this)
{
  HSTRING__ *hstr; // rcx
  HRESULT v3; // edi
  __int64 v4; // rax
  Windows::Internal::AssignedAccess::IAssignedAccessManager *v5; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v6; // [rsp+28h] [rbp-30h] BYREF

  this->m_aaManager.m_ptr = 0LL;
  v6.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v6,
    RuntimeClass_Windows_Internal_AssignedAccess_AssignedAccessManager,
    0x36u,
    0x35u);
  hstr = v6.hstr_;
  this->m_aaManager.m_ptr = 0LL;
  v3 = RoActivateInstance(hstr, &v5);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_3ea0718b_7dc4_4cb2_83fa_9f86d639fc6a.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_3ea0718b_7dc4_4cb2_83fa_9f86d639fc6a.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_3ea0718b_7dc4_4cb2_83fa_9f86d639fc6a.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = v5->QueryInterface(v5, &GUID_3ea0718b_7dc4_4cb2_83fa_9f86d639fc6a, (void **)&this->m_aaManager.m_ptr);
      v5->Release(v5);
    }
    else
    {
      this->m_aaManager.m_ptr = v5;
    }
  }
  this->m_hrActiveAAManager = v3;
}
