/*
 * XREFs of ?_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x18008D100
 * Callers:
 *     ?ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18008D190 (-ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 * Callees:
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@@@QEAAJ_K@Z @ 0x1801B6AC4 (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

void __fastcall CActivationLayoutPreferences::_RevokePendingLaunchBySource(
        CActivationLayoutPreferences *this,
        IImmersiveApplication *pImmAppSource)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  int v6; // edi
  bool v7; // di
  PENDING_APP_LAUNCH *obj; // rcx

  if ( pImmAppSource )
    pImmAppSource->AddRef(pImmAppSource);
  v4 = 0LL;
  v5 = 0LL;
  if ( this->_rgPending._celem )
  {
    while ( 1 )
    {
      obj = this->_rgPending._parray[v5]._obj;
      if ( obj )
      {
        if ( pImmAppSource && SHIsSameObject_4(obj->source.spApp.ptr_, pImmAppSource) )
          break;
      }
      if ( ++v5 >= this->_rgPending._celem )
        goto LABEL_4;
    }
    v6 = 0;
    v4 = v5;
  }
  else
  {
LABEL_4:
    v6 = -2147319765;
  }
  v7 = v6 >= 0;
  if ( pImmAppSource )
    pImmAppSource->Release(pImmAppSource);
  if ( v7 )
    CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>>::RemoveAt(
      &this->_rgPending,
      v4);
}
