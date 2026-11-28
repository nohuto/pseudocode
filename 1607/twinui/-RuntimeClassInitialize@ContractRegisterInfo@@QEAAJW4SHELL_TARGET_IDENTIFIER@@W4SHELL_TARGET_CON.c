/*
 * XREFs of ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z @ 0x18001B58C
 * Callers:
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x18001B2A4 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContractRegisterInfo::RuntimeClassInitialize(__int64 a1, int a2, int a3, IUnknown *a4, int a5)
{
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rcx
  HRESULT AgileReference; // edi
  IAgileReference *v13; // rdx
  __int64 result; // rax
  IAgileReference *ppAgileReference[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (a3 & 1) != 0 )
  {
    ppAgileReference[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppAgileReference);
    v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IAgileReference **))a4->QueryInterface)(
           a4,
           &GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf,
           ppAgileReference);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        (const char *)(unsigned int)v9,
        (int)ppAgileReference[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppAgileReference);
      return v10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppAgileReference);
  }
  v11 = *(_QWORD *)(a1 + 48);
  if ( v11 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( !a4 )
    goto LABEL_12;
  ppAgileReference[0] = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_2754a354_56cd_4a4a_a0ed_ec256a88d6b7,
                     a4,
                     ppAgileReference);
  if ( AgileReference < 0 )
  {
    v13 = ppAgileReference[0];
  }
  else
  {
    v13 = *(IAgileReference **)(a1 + 48);
    *(IAgileReference **)(a1 + 48) = ppAgileReference[0];
  }
  if ( v13 )
  {
    ppAgileReference[0] = 0LL;
    ((void (__fastcall *)(IAgileReference *))v13->Release)(v13);
  }
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (const char *)(unsigned int)AgileReference,
      (int)ppAgileReference[0]);
    return (unsigned int)AgileReference;
  }
  else
  {
LABEL_12:
    *(_DWORD *)(a1 + 56) = a5;
    result = 0LL;
    *(_DWORD *)(a1 + 40) = a2;
    *(_DWORD *)(a1 + 44) = a3;
  }
  return result;
}
