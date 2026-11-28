/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___ @ 0x1800E2200
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E4630 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801865C8 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5490 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U-$Int.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F5500 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U-$InterfaceL.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize @ 0x1800F5590 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___::OnCurveChanged @ 0x1800F5EC0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___(
        long double *rgInitialValues,
        __int64 ppVariable,
        IUIAnimationVariable2 **ppOffsetter,
        IUIAnimationVariableOffset **handler,
        Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_5173f81e9d73b9921bf7198d814300bd> > > spHandler,
        IUIAnimationVariable2_vtbl **a6)
{
  int v8; // edi
  IUIAnimationVariable2_vtbl *v9; // rdi
  IUIAnimationVariable2_vtbl *v10; // r14
  IUIAnimationVariable2 *v11; // rax
  IUIAnimationVariable2 *v12; // rbx
  Microsoft::WRL::Details::ModuleBase *v13; // rcx
  IUIAnimationVariable2_vtbl *v14; // rcx
  HRESULT (__fastcall *GetDimension)(IUIAnimationVariable2 *); // rax
  int v16; // eax
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  IUIAnimationVariable2_vtbl *v20; // rcx

  if ( spHandler.ptr_ )
    spHandler.ptr_->__vftable = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)rgInitialValues + 58) + 24LL))(
         *((_QWORD *)rgInitialValues + 58),
         ppVariable,
         2LL);
  if ( v8 >= 0 )
  {
    v9 = (IUIAnimationVariable2_vtbl *)*((_QWORD *)rgInitialValues + 57);
    v10 = (IUIAnimationVariable2_vtbl *)*((_QWORD *)rgInitialValues + 55);
    v11 = (IUIAnimationVariable2 *)operator new(0x40uLL, &std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      v13 = Microsoft::WRL::Details::ModuleBase::module_;
      v11[1].__vftable = (IUIAnimationVariable2_vtbl *)IPendingAppLaunches::`vftable';
      v11->__vftable = (IUIAnimationVariable2_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
      v11[1].__vftable = (IUIAnimationVariable2_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>,1,0>'};
      HIDWORD(v11[2].__vftable) = 1;
      if ( v13 )
        v13->IncrementObjectCount(v13);
      v12->__vftable = (IUIAnimationVariable2_vtbl *)CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___::_vftable_;
      v12[1].__vftable = (IUIAnimationVariable2_vtbl *)CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___::_vftable__0;
      v12[3].__vftable = 0LL;
      LODWORD(v12[4].__vftable) = 2;
      v14 = *a6;
      v12[5].__vftable = *a6;
      if ( v14 )
        (*((void (__fastcall **)(IUIAnimationVariable2_vtbl *))v14->QueryInterface + 1))(v14);
      v12[6].__vftable = v10;
      if ( v10 )
        (*((void (__fastcall **)(IUIAnimationVariable2_vtbl *))v10->QueryInterface + 1))(v10);
      v12[7].__vftable = v9;
      if ( v9 )
        (*((void (__fastcall **)(IUIAnimationVariable2_vtbl *))v9->QueryInterface + 1))(v9);
      v8 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize();
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(_QWORD, IUIAnimationVariable2 *))(*handler)->__vftable[5].SetOffsets)(
               *handler,
               v12);
        if ( v8 >= 0 )
        {
          GetDimension = (HRESULT (__fastcall *)(IUIAnimationVariable2 *))v12->GetDimension;
          v16 = GetDimension == CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___::OnCurveChanged
              ? CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___::OnCurveChanged(v12)
              : ((__int64 (__fastcall *)(IUIAnimationVariable2 *, _QWORD))GetDimension)(v12, *handler);
          v8 = v16;
          if ( v16 >= 0 )
          {
            if ( spHandler.ptr_ )
            {
              QueryInterface = v12->QueryInterface;
              if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                              (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v12,
                              &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                              (void **)&spHandler.ptr_->__vftable);
              else
                Interface = QueryInterface(
                              v12,
                              &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                              (void **)&spHandler.ptr_->__vftable);
              v8 = Interface;
            }
          }
        }
      }
      Release = v12->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v12);
      else
        Release(v12);
    }
    else
    {
      v8 = -2147024882;
    }
  }
  v20 = *a6;
  if ( *a6 )
  {
    *a6 = 0LL;
    (*((void (__fastcall **)(IUIAnimationVariable2_vtbl *))v20->QueryInterface + 2))(v20);
  }
  return (unsigned int)v8;
}
