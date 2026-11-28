/*
 * XREFs of ?CreateInstance@CMessageNotificationHolder@@SAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18046091C
 * Callers:
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1804609C8 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCMessageNotificationHolder@@AEAPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x180460454 (--$Make@VCMessageNotificationHolder@@AEAPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandard.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMessageNotificationHolder::CreateInstance(
        CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int> > *msgs,
        IImmersiveWindowMessageNotification *pNotify,
        CMessageNotificationHolder *ppvObject,
        void **a4)
{
  CMessageNotificationHolder *ptr; // r10
  unsigned int v6; // ebx
  CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int> > *v8; // [rsp+40h] [rbp+8h] BYREF
  IImmersiveWindowMessageNotification *v9; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CMessageNotificationHolder> spHolder; // [rsp+50h] [rbp+18h] BYREF

  spHolder.ptr_ = ppvObject;
  v9 = pNotify;
  v8 = msgs;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CMessageNotificationHolder,CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int>> * &,IImmersiveWindowMessageNotification * &>(
    (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&spHolder,
    &v8,
    &v9);
  ptr = spHolder.ptr_;
  v6 = spHolder.ptr_ == 0LL ? 0x8007000E : 0;
  if ( spHolder.ptr_ )
  {
    v6 = spHolder.ptr_->QueryInterface(spHolder.ptr_, &GUID_1840a088_ab6a_4546_8c29_e086660df2c5, a4);
    ptr = spHolder.ptr_;
  }
  if ( ptr )
  {
    spHolder.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v6;
}
