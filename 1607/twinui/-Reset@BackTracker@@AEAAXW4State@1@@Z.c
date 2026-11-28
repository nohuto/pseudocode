/*
 * XREFs of ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800B4D44
 * Callers:
 *     ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1800B4ED0 (-TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x180501BFC (-Destroy@BackTracker@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ @ 0x1801A4F50 (-RemoveAll@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimpl.c)
 */

__int64 __fastcall BackTracker::Reset(__int64 a1, int a2)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a1 + 560);
  result = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(a1 + 120);
  *(_DWORD *)(a1 + 552) = a2;
  *(_BYTE *)(a1 + 556) = 0;
  return result;
}
