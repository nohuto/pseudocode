/*
 * XREFs of ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_64a157c7491276baeb84d23bfd8f55fb_@@V_lambda_206313859f817381264bae84b9bbf37b_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x180013340
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAnimationCompleted@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAAXXZ @ 0x180013860 (-OnAnimationCompleted@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AEE24 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF990 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?OnAnimationStarted@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAAXXZ @ 0x1801A3280 (-OnAnimationStarted@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_64a157c7491276baeb84d23bfd8f55fb_,_lambda_206313859f817381264bae84b9bbf37b_>::OnStoryboardStatusChanged(
        __int64 a1,
        __int64 a2,
        int a3)
{
  void (*v6)(void); // rax
  __int64 v7; // rcx
  void (*v8)(void); // rax
  __int64 v9; // rcx
  void (*v10)(void); // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  _QWORD v13[2]; // [rsp+28h] [rbp-10h] BYREF

  if ( a3 == 1 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
    if ( (*(int (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, &v12, 0LL) >= 0 )
    {
      v13[0] = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v12, v13) >= 0 )
      {
        v6 = *(void (**)(void))(*(_QWORD *)v13[0] + 40LL);
        if ( (char *)v6 != (char *)CDCompAbstractThumbnail::CStoryboardExtraData::HasAnimatedTransitions )
          v6();
      }
      Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(v13);
    }
    v7 = *(_QWORD *)(a1 + 24);
    if ( v7 )
    {
      v8 = *(void (**)(void))(*(_QWORD *)v7 + 40LL);
      if ( (char *)v8 == (char *)CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::OnAnimationStarted )
        CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::OnAnimationStarted();
      else
        v8();
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
  }
  else if ( a3 == 5 )
  {
    v9 = *(_QWORD *)(a1 + 24);
    if ( v9 )
    {
      v10 = *(void (**)(void))(*(_QWORD *)v9 + 48LL);
      if ( (char *)v10 != (char *)CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::OnAnimationCompleted )
      {
LABEL_20:
        v10();
        return 0LL;
      }
      CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::OnAnimationCompleted();
    }
  }
  else if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 24);
    if ( v11 )
    {
      v10 = *(void (**)(void))(*(_QWORD *)v11 + 56LL);
      goto LABEL_20;
    }
  }
  return 0LL;
}
