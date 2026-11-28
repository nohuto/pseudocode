/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@@@QEAAJ_K@Z @ 0x1801B6AC4
 * Callers:
 *     ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x18008D090 (-_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z.c)
 *     ?_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x18008D100 (-_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18008D190 (-ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 * Callees:
 *     ??_G?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z @ 0x1801B6524 (--_G-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>>::RemoveAt(
        CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH> >,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH> >,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH> > > *this,
        unsigned __int64 iElem)
{
  unsigned __int64 celem; // r8

  if ( iElem >= this->_celem )
    return 2147650721LL;
  CAutoMemPtr<PENDING_APP_LAUNCH>::`scalar deleting destructor'(&this->_parray[iElem]);
  celem = this->_celem;
  if ( iElem != celem - 1 )
    memmove(&this->_parray[iElem], &this->_parray[iElem + 1], 8 * (celem - iElem) - 8);
  --this->_celem;
  return 0LL;
}
