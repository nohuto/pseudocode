/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@@@QEAAJ_K@Z @ 0x1802BA778
 * Callers:
 *     ?_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x1800DE3D4 (-_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 *     ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x1800DE438 (-_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z.c)
 *     ?ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800DE490 (-ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 * Callees:
 *     ??_G?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z @ 0x1802BA284 (--_G-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  CAutoMemPtr<PENDING_APP_LAUNCH>::`scalar deleting destructor'((__int64 *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
  --a1[1];
  return 0LL;
}
