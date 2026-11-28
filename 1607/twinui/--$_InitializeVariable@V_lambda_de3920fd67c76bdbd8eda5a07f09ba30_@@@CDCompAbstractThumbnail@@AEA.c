/*
 * XREFs of ??$_InitializeVariable@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@Z @ 0x18000F184
 * Callers:
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18000F65C (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18000EC70 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCom.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C33A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U-$InterfaceL.c)
 *     ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@QEAAJXZ @ 0x1800C3450 (-RuntimeClassInitialize@-$CVariableCurveChangeHandler@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable<_lambda_de3920fd67c76bdbd8eda5a07f09ba30_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        int a5,
        __int64 *a6)
{
  int v8; // edi
  __int64 v9; // rdi
  __int64 v10; // rsi
  _QWORD *v11; // rax
  __int64 v12; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  __int64 (__fastcall *v16)(__int64, _QWORD *); // rax
  int v17; // eax
  void (__fastcall *v18)(__int64); // rax
  __int64 v19; // rcx

  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 464) + 24LL))(
         *(_QWORD *)(a1 + 464),
         a2,
         1LL);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)(a1 + 456);
    v10 = *(_QWORD *)(a1 + 440);
    v11 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = (__int64)v11;
    if ( v11 )
    {
      v13 = Microsoft::WRL::Details::ModuleBase::module_;
      v11[1] = &ISnapAssistViewController::`vftable';
      *v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
      v11[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>,1,0>'};
      *((_DWORD *)v11 + 5) = 1;
      if ( v13 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v13 + 8LL))(v13);
      *(_QWORD *)v12 = &CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_de3920fd67c76bdbd8eda5a07f09ba30_>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
      *(_QWORD *)(v12 + 8) = &CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_de3920fd67c76bdbd8eda5a07f09ba30_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>,1,0>'};
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)(v12 + 32) = 1;
      v14 = *a6;
      *(_QWORD *)(v12 + 40) = *a6;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      *(_QWORD *)(v12 + 48) = v10;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      *(_QWORD *)(v12 + 56) = v9;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v8 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_de3920fd67c76bdbd8eda5a07f09ba30_>::RuntimeClassInitialize(v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a4 + 224LL))(*a4, v12);
        if ( v8 >= 0 )
        {
          v15 = (_QWORD *)*a4;
          v16 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v12 + 24LL);
          if ( v16 == CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_de3920fd67c76bdbd8eda5a07f09ba30_>::OnCurveChanged )
            v17 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_de3920fd67c76bdbd8eda5a07f09ba30_>::OnCurveChanged(
                    v12,
                    v15);
          else
            v17 = v16(v12, v15);
          v8 = v17;
        }
      }
      v18 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
      if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
      else
        v18(v12);
    }
    else
    {
      v8 = -2147024882;
    }
  }
  v19 = *a6;
  if ( *a6 )
  {
    *a6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v8;
}
