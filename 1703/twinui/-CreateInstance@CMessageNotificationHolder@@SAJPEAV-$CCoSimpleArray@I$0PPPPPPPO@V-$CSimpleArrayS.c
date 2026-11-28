/*
 * XREFs of ?CreateInstance@CMessageNotificationHolder@@SAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18049A19C
 * Callers:
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18049A250 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CMessageNotificationHolder@@QEAA@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@@Z @ 0x180499F54 (--0CMessageNotificationHolder@@QEAA@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 */

__int64 __fastcall CMessageNotificationHolder::CreateInstance(
        CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int> > *msgs,
        IImmersiveWindowMessageNotification *pNotify,
        const _GUID *ppvObject,
        void **a4)
{
  CMessageNotificationHolder *ptr; // rbx
  CMessageNotificationHolder *v8; // rax
  CSimpleTempAppVisual *v9; // rax
  unsigned int v10; // edi
  Microsoft::WRL::ComPtr<CMessageNotificationHolder> spHolder; // [rsp+40h] [rbp+18h] BYREF

  *a4 = 0LL;
  ptr = 0LL;
  spHolder.ptr_ = 0LL;
  v8 = (CMessageNotificationHolder *)operator new(0x38uLL, &std::nothrow);
  if ( v8
    && (CMessageNotificationHolder::CMessageNotificationHolder(v8, msgs, pNotify),
        Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
          (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&spHolder,
          v9),
        (ptr = spHolder.ptr_) != 0LL) )
  {
    v10 = spHolder.ptr_->QueryInterface(spHolder.ptr_, &GUID_1840a088_ab6a_4546_8c29_e086660df2c5, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( ptr )
    ptr->Release(ptr);
  return v10;
}
