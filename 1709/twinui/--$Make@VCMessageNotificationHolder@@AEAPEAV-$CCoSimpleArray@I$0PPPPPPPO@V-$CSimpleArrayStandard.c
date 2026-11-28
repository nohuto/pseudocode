/*
 * XREFs of ??$Make@VCMessageNotificationHolder@@AEAPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x180460454
 * Callers:
 *     ?CreateInstance@CMessageNotificationHolder@@SAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18046091C (-CreateInstance@CMessageNotificationHolder@@SAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CMessageNotificationHolder@@QEAA@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@@Z @ 0x18046053C (--0CMessageNotificationHolder@@QEAA@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *__fastcall Microsoft::WRL::Details::Make<CMessageNotificationHolder,CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int>> * &,IImmersiveWindowMessageNotification * &>(
        Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *result,
        CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int> > **<args_0>,
        IImmersiveWindowMessageNotification **<args_1>)
{
  CMessageNotificationHolder *v6; // rax
  CSimpleTempAppVisual *v7; // rax

  result->ptr_ = 0LL;
  v6 = (CMessageNotificationHolder *)operator new(0x38uLL, &std::nothrow);
  if ( v6 )
  {
    CMessageNotificationHolder::CMessageNotificationHolder(v6, *<args_0>, *<args_1>);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v7);
  }
  return result;
}
