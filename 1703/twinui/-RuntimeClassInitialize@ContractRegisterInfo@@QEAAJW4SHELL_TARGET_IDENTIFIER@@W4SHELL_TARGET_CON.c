/*
 * XREFs of ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z @ 0x1800260C4
 * Callers:
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x180025DDC (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContractRegisterInfo::RuntimeClassInitialize(
        ContractRegisterInfo *this,
        SHELL_TARGET_IDENTIFIER id,
        SHELL_TARGET_CONTRACT_FLAGS contracts,
        IShellTargetingContractNotification *listener,
        unsigned int cookie)
{
  HRESULT v9; // eax
  unsigned int v10; // edi
  HRESULT v11; // eax
  __int64 result; // rax
  Microsoft::WRL::ComPtr<IShellTargetingBackContractNotification> back; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( (contracts & 1) != 0 )
  {
    back.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&back);
    v9 = listener->QueryInterface(listener, &GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf, (void **)&back);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x18u,
        "shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&back);
      return v10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&back);
  }
  v11 = AgileGitPtr::Initialize(
          &this->m_listener,
          (AgileReferenceOptions)id,
          &GUID_2754a354_56cd_4a4a_a0ed_ec256a88d6b7,
          listener);
  v10 = v11;
  if ( v11 >= 0 )
  {
    this->m_cookie = cookie;
    result = 0LL;
    this->m_id = id;
    this->m_contracts = contracts;
    return result;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1Bu,
    "shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
    v11);
  return v10;
}
