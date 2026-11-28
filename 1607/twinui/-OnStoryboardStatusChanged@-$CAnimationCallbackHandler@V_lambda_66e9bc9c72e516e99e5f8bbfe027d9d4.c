/*
 * XREFs of ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x180013520
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAnimationCompleted@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAAXXZ @ 0x180013860 (-OnAnimationCompleted@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AE930 (-Release@-$RuntimeClass@U-$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AE9A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsof.c)
 *     ?OnAnimationStarted@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAAXXZ @ 0x1801A3280 (-OnAnimationStarted@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_,_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_>::OnStoryboardStatusChanged(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(_QWORD, GUID *, CDCompAbstractThumbnail::CStoryboardExtraData **); // rax
  int v7; // eax
  CDCompAbstractThumbnail::CStoryboardExtraData *v8; // rcx
  bool (__fastcall *v9)(CDCompAbstractThumbnail::CStoryboardExtraData *__hidden); // rax
  void (__fastcall *v10)(CDCompAbstractThumbnail::CStoryboardExtraData *); // rax
  __int64 v11; // rcx
  void (*v12)(void); // rax
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rcx
  void (*v14)(void); // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  CDCompAbstractThumbnail::CStoryboardExtraData *v17; // [rsp+20h] [rbp-10h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, CDCompAbstractThumbnail::CStoryboardExtraData **); // [rsp+28h] [rbp-8h] BYREF

  if ( (_DWORD)a3 == 1 )
  {
    v5 = *a2;
    v18 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, _QWORD))(v5 + 136))(a2, &v18, 0LL) >= 0 )
    {
      v17 = 0LL;
      v6 = **v18;
      if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        v7 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
               v18,
               &GUID_98180884_82b1_4114_831c_6f208f7718e7,
               &v17);
      else
        v7 = v6(v18, &GUID_98180884_82b1_4114_831c_6f208f7718e7, &v17);
      v8 = v17;
      if ( v7 >= 0 )
      {
        v9 = *(bool (__fastcall **)(CDCompAbstractThumbnail::CStoryboardExtraData *__hidden))(*(_QWORD *)v17 + 40LL);
        if ( v9 != CDCompAbstractThumbnail::CStoryboardExtraData::HasAnimatedTransitions )
        {
          v9(v17);
          v8 = v17;
        }
      }
      if ( v8 )
      {
        v17 = 0LL;
        v10 = *(void (__fastcall **)(CDCompAbstractThumbnail::CStoryboardExtraData *))(*(_QWORD *)v8 + 16LL);
        if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
        else
          v10(v8);
      }
    }
    v11 = *(_QWORD *)(a1 + 32);
    if ( v11 )
    {
      v12 = *(void (**)(void))(*(_QWORD *)v11 + 40LL);
      if ( (char *)v12 == (char *)CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::OnAnimationStarted )
        CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::OnAnimationStarted();
      else
        v12();
    }
    v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
    if ( !v18 )
      return 0LL;
    v18 = 0LL;
    v14 = (void (*)(void))(*v13)[2];
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
      return 0LL;
    }
LABEL_25:
    v14();
    return 0LL;
  }
  if ( (_DWORD)a3 == 5 )
  {
    v15 = *(_QWORD *)(a1 + 32);
    if ( !v15 )
      return 0LL;
    v14 = *(void (**)(void))(*(_QWORD *)v15 + 48LL);
    if ( (char *)v14 == (char *)CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::OnAnimationCompleted )
    {
      CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::OnAnimationCompleted(
        v15,
        CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::OnAnimationCompleted,
        a3,
        a2);
      return 0LL;
    }
    goto LABEL_25;
  }
  if ( (((_DWORD)a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    v16 = *(_QWORD *)(a1 + 32);
    if ( v16 )
    {
      v14 = *(void (**)(void))(*(_QWORD *)v16 + 56LL);
      goto LABEL_25;
    }
  }
  return 0LL;
}
