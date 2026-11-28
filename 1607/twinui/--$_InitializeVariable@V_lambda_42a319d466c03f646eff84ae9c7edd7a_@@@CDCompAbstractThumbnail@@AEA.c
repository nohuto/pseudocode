/*
 * XREFs of ??$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@Z @ 0x1800A7FF4
 * Callers:
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1800A8A28 (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C3330 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U-$Int.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C33A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U-$InterfaceL.c)
 *     ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@QEAAJXZ @ 0x1800C3450 (-RuntimeClassInitialize@-$CVariableCurveChangeHandler@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800C35E0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCom.c)
 *     ??$Make@V?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_42a319d466c03f646eff84ae9c7edd7a_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_42a319d466c03f646eff84ae9c7edd7a_@@AEAH@Z @ 0x180197200 (--$Make@V-$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstra.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable<_lambda_42a319d466c03f646eff84ae9c7edd7a_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 *a6)
{
  _QWORD *v6; // rsi
  int v9; // edi
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), __int64); // rax
  int v13; // eax
  __int64 (__fastcall *v14)(_QWORD, GUID *, _QWORD *); // rax
  int Interface; // eax
  void (__fastcall *v16)(_QWORD); // rax
  int v18; // [rsp+30h] [rbp-18h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp-10h] BYREF
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v6 = a5;
  v18 = 4;
  if ( a5 )
    *a5 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 464) + 24LL))(*(_QWORD *)(a1 + 464));
  if ( v9 >= 0 )
  {
    a5 = *(_QWORD **)(a1 + 456);
    v20 = *(_QWORD *)(a1 + 440);
    Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_42a319d466c03f646eff84ae9c7edd7a_ &,int &>(
      (unsigned int)&v19,
      (unsigned int)&v20,
      (unsigned int)&a5,
      (_DWORD)a6,
      (__int64)&v18);
    v10 = v19;
    if ( v19 )
    {
      v9 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_de3920fd67c76bdbd8eda5a07f09ba30_>::RuntimeClassInitialize(v19);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*(_QWORD *)*a4 + 224LL))(
               *a4,
               v10);
        if ( v9 >= 0 )
        {
          v11 = *a4;
          v12 = (__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), __int64))(*v10)[3];
          v13 = (char *)v12 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::OnCurveChanged
              ? CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::OnCurveChanged(
                  v10,
                  v11)
              : v12(v10, v11);
          v9 = v13;
          if ( v13 >= 0 )
          {
            if ( v6 )
            {
              v14 = **v10;
              if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                              v10,
                              &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                              v6);
              else
                Interface = v14(v10, &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086, v6);
              v9 = Interface;
            }
          }
        }
      }
      v16 = (void (__fastcall *)(_QWORD))(*v10)[2];
      if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
      else
        v16(v10);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a6);
  return (unsigned int)v9;
}
