/*
 * XREFs of ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001B1F8
 * Callers:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18001B020 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 * Callees:
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x18001B2A4 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTI.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001B390 (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIContractRegistrationInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001B3E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIContractRegistrationInfo@@U-$InterfaceList@VFt.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContractRegistrationInfo_CreateInstance(int a1, int a2, __int64 a3, int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(_QWORD *, GUID *, _QWORD *); // rax
  int Interface; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v16; // [rsp+50h] [rbp+20h] BYREF
  int v17; // [rsp+58h] [rbp+28h] BYREF
  __int64 v18; // [rsp+60h] [rbp+30h] BYREF
  int v19; // [rsp+68h] [rbp+38h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v16 = a1;
  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&a6);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<ContractRegisterInfo,IContractRegistrationInfo,enum SHELL_TARGET_IDENTIFIER &,enum SHELL_TARGET_CONTRACT_FLAGS &,IShellTargetingContractNotification * &,unsigned long &>(
         (unsigned int)&a6,
         (unsigned int)&v16,
         (unsigned int)&v17,
         (unsigned int)&v18,
         (__int64)&v19);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = (unsigned int)v7;
    v13 = 64LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (const char *)v12,
      v14);
    goto LABEL_5;
  }
  v9 = *(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*a6;
  if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  a6,
                  &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a,
                  v6);
  else
    Interface = v9(a6, &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a, v6);
  v8 = Interface;
  if ( Interface < 0 )
  {
    v12 = (unsigned int)Interface;
    v13 = 65LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&a6);
  return v8;
}
