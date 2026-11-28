/*
 * XREFs of ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x180009C34
 * Callers:
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x180009B90 (-ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180009E30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContract.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180009EA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistr.c)
 *     ??0ContractRegisterInfo@@QEAA@XZ @ 0x180009F44 (--0ContractRegisterInfo@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z @ 0x180009FD4 (-RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CON.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ContractRegisterInfo,IContractRegistrationInfo,enum SHELL_TARGET_IDENTIFIER &,enum SHELL_TARGET_CONTRACT_FLAGS &,IShellTargetingContractNotification * &,unsigned long &>(
        IContractRegistrationInfo **result,
        SHELL_TARGET_IDENTIFIER *<args_0>,
        SHELL_TARGET_CONTRACT_FLAGS *<args_1>,
        IShellTargetingContractNotification **<args_2>,
        unsigned int *<args_3>)
{
  ContractRegisterInfo *v9; // rax
  ContractRegisterInfo *v10; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase> *v11; // rbx
  int v12; // edi
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax

  *result = 0LL;
  v9 = (ContractRegisterInfo *)operator new(0x50uLL, &std::nothrow);
  if ( v9 )
  {
    ContractRegisterInfo::ContractRegisterInfo(v9);
    v11 = v10;
    v12 = ContractRegisterInfo::RuntimeClassInitialize(v10, *<args_0>, *<args_1>, *<args_2>, *<args_3>);
    if ( v12 >= 0 )
    {
      QueryInterface = v11->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::QueryInterface(
                      v11,
                      &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a,
                      (void **)result);
      else
        Interface = QueryInterface(v11, &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a, (void **)result);
      v12 = Interface;
    }
    if ( v11 )
    {
      Release = v11->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release(v11);
      else
        Release(v11);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
