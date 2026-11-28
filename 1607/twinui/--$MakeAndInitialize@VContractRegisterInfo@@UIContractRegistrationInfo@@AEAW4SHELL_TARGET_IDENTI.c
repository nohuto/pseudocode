/*
 * XREFs of ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x18001B2A4
 * Callers:
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001B1F8 (-ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIContractRegistrationInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001B3E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIContractRegistrationInfo@@U-$InterfaceList@VFt.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContractRegistrationInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001B440 (-Release@-$RuntimeClass@U-$InterfaceList@UIContractRegistrationInfo@@U-$InterfaceList@VFtmBase@W.c)
 *     ??0ContractRegisterInfo@@QEAA@XZ @ 0x18001B4FC (--0ContractRegisterInfo@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z @ 0x18001B58C (-RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CON.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ContractRegisterInfo,IContractRegistrationInfo,enum SHELL_TARGET_IDENTIFIER &,enum SHELL_TARGET_CONTRACT_FLAGS &,IShellTargetingContractNotification * &,unsigned long &>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        _QWORD *a4,
        _DWORD *a5)
{
  ContractRegisterInfo *v7; // rbx
  ContractRegisterInfo *v10; // rax
  int v11; // edi
  __int64 (__fastcall *v12)(ContractRegisterInfo *, GUID *, _QWORD *); // rax
  int Interface; // eax
  void (__fastcall *v14)(ContractRegisterInfo *); // rax

  *a1 = 0LL;
  v7 = 0LL;
  v10 = (ContractRegisterInfo *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v7 = ContractRegisterInfo::ContractRegisterInfo(v10);
    v11 = ContractRegisterInfo::RuntimeClassInitialize(v7, *a2, *a3, *a4, *a5);
    if ( v11 >= 0 )
    {
      v12 = **(__int64 (__fastcall ***)(ContractRegisterInfo *, GUID *, _QWORD *))v7;
      if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v7,
                      &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a,
                      a1);
      else
        Interface = v12(v7, &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a, a1);
      v11 = Interface;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v7 )
  {
    v14 = *(void (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
    else
      v14(v7);
  }
  return (unsigned int)v11;
}
