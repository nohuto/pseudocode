/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1805017C4
 * Callers:
 *     ??_GShellTargetingTracker@@UEAAPEAXI@Z @ 0x18050160C (--_GShellTargetingTracker@@UEAAPEAXI@Z.c)
 *     ?ShutdownServices@ShellTargetingTracker@@UEAAJPEAUIProfferService@@@Z @ 0x180501860 (-ShutdownServices@ShellTargetingTracker@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001B390 (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IContractRegistrationInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 8 * i));
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
