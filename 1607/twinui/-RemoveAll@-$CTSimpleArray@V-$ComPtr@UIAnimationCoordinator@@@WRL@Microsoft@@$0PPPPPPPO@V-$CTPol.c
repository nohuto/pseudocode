/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001B680
 * Callers:
 *     ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180019F10 (-DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ??1CAllUpViewHost@@UEAA@XZ @ 0x18001AB90 (--1CAllUpViewHost@@UEAA@XZ.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x180426F08 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IAnimationCoordinator>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAnimationCoordinator>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAnimationCoordinator>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAnimationCoordinator>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(*(_QWORD *)a1 + 8 * i);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
