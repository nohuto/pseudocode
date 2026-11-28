/*
 * XREFs of ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180025EC0
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x1800259D0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180025B10 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x180025D38 (-ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ??_G?$CTaskWrapper@V_lambda_a54632d3e83e766fe41df4f1416d2282_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18041AF10 (--_G-$CTaskWrapper@V_lambda_a54632d3e83e766fe41df4f1416d2282_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x18041AFD0 (-InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18041B0CC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContractRegistrationInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025F80 (-Release@-$RuntimeClass@U-$InterfaceList@UIContractRegistrationInfo@@U-$InterfaceList@VFtmBase@W.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(
        Microsoft::WRL::ComPtr<IContractRegistrationInfo> *this)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      return Release();
  }
  return result;
}
