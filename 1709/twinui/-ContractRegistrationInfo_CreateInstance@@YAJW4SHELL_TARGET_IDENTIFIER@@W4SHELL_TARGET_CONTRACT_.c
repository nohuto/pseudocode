/*
 * XREFs of ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x180009B90
 * Callers:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x1800099B0 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 * Callees:
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x180009C34 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTI.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180009DE8 (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180009E30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContract.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContractRegistrationInfo_CreateInstance(
        SHELL_TARGET_IDENTIFIER id,
        SHELL_TARGET_CONTRACT_FLAGS contracts,
        IShellTargetingContractNotification *listener,
        unsigned int cookie,
        const _GUID *ppv,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase> *info)
{
  void **v6; // rdi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  SHELL_TARGET_IDENTIFIER v13; // [rsp+50h] [rbp+20h] BYREF
  SHELL_TARGET_CONTRACT_FLAGS v14; // [rsp+58h] [rbp+28h] BYREF
  IShellTargetingContractNotification *v15; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+38h] BYREF

  v16 = cookie;
  v15 = listener;
  v14 = contracts;
  v13 = id;
  v6 = (void **)&info->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::IContractRegistrationInfo::IUnknown::__vftable;
  info = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((Microsoft::WRL::ComPtr<IContractRegistrationInfo> *)&info);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<ContractRegisterInfo,IContractRegistrationInfo,enum SHELL_TARGET_IDENTIFIER &,enum SHELL_TARGET_CONTRACT_FLAGS &,IShellTargetingContractNotification * &,unsigned long &>(
         &info,
         &v13,
         &v14,
         &v15,
         &v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x40u,
      "shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      v7);
  }
  else
  {
    QueryInterface = info->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::QueryInterface(
                    info,
                    &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a,
                    v6);
    else
      Interface = QueryInterface(info, &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a, v6);
    v8 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x41u,
        "shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        Interface);
  }
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((Microsoft::WRL::ComPtr<IContractRegistrationInfo> *)&info);
  return v8;
}
