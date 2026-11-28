/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___::OnCurveChanged @ 0x1800F5B90
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___ @ 0x1800E2414 (CDCompAbstractThumbnail--_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F61F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F6260 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Micros.c)
 *     _lambda_5dfff3cf470ee08ebe85a33e22793092_::operator() @ 0x1800F6400 (_lambda_5dfff3cf470ee08ebe85a33e22793092_--operator().c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F64DC (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F652C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___::OnCurveChanged(
        IStoryboardExtraData *pVariable,
        CDCompositionVariableTransformer *a2)
{
  CDCompositionVariableTransformer_vtbl *v2; // rax
  CDCompositionVariableTransformer *v3; // r15
  IStoryboardExtraData *ptr; // rbx
  HRESULT (__fastcall *Reset)(IDCompositionAnimation *); // rax
  int v6; // r14d
  unsigned __int64 v7; // rax
  char *v8; // rsi
  unsigned __int64 v9; // rax
  char *v10; // rax
  char *v11; // rdi
  CDCompositionVariableTransformer_vtbl *v12; // rax
  HRESULT (__fastcall *End)(IDCompositionAnimation *, long double, float); // rax
  __int64 v14; // rbx
  unsigned int v15; // ecx
  unsigned int v16; // r12d
  char *v17; // r15
  __int64 v18; // rax
  IStoryboardExtraData_vtbl *v19; // r14
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v20; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v21; // rbx
  int v22; // xmm6_4
  int (__fastcall ***v23)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *); // r14
  Microsoft::WRL::Details::ModuleBase *v24; // rcx
  void **v25; // r8
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int v29; // ebx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v30; // rcx
  void (*v31)(void); // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  int (__fastcall ***v35)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *); // rbx
  unsigned int v36; // [rsp+28h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+30h] [rbp-51h]
  Microsoft::WRL::ComPtr<IUnknown> spExtraDataUnknown; // [rsp+38h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> spAnimationInternal; // [rsp+40h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+48h] [rbp-39h] BYREF
  __int64 v41; // [rsp+50h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> spOffsetter; // [rsp+58h] [rbp-29h]
  _BYTE animationTelemetryGuid[24]; // [rsp+60h] [rbp-21h] OVERLAPPED BYREF
  char v44[16]; // [rsp+78h] [rbp-9h] BYREF

  v2 = a2->__vftable;
  v3 = a2;
  spOffsetter.ptr_ = a2;
  ptr = pVariable;
  spExtraData.ptr_ = pVariable;
  Reset = v2->Reset;
  v36 = 0;
  v6 = ((__int64 (__fastcall *)(CDCompositionVariableTransformer *, unsigned int *))Reset)(a2, &v36);
  if ( v6 >= 0 )
  {
    v7 = 8LL * v36;
    if ( !is_mul_ok(v36, 8uLL) )
      v7 = -1LL;
    v8 = (char *)operator new[](v7, &std::nothrow);
    v9 = 8LL * v36;
    if ( !is_mul_ok(v36, 8uLL) )
      v9 = -1LL;
    v10 = (char *)operator new[](v9, &std::nothrow);
    v11 = v10;
    if ( !v8 || !v10 )
    {
      v6 = -2147024882;
LABEL_41:
      operator delete(v11);
      operator delete(v8);
      return (unsigned int)v6;
    }
    v12 = v3->__vftable;
    v41 = 0LL;
    v6 = 0;
    End = v12[1].End;
    *(GUID *)&animationTelemetryGuid[8] = GUID_NULL;
    if ( ((int (__fastcall *)(CDCompositionVariableTransformer *, __int64 *))End)(v3, &v41) >= 0 )
    {
      v14 = v41;
      if ( v41 )
      {
        spAnimationInternal.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal);
        if ( (*(int (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> *, _QWORD))(*(_QWORD *)v14 + 136LL))(
               v14,
               &spAnimationInternal,
               0LL) >= 0 )
        {
          spExtraDataUnknown.ptr_ = 0LL;
          if ( Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
                 (Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStoryboardExtraData> >)&spExtraDataUnknown) >= 0
            && spExtraDataUnknown.ptr_->__vftable[1].AddRef(spExtraDataUnknown.ptr_) )
          {
            *(_OWORD *)&animationTelemetryGuid[8] = *(_OWORD *)((__int64 (__fastcall *)(IUnknown *, char *))spExtraDataUnknown.ptr_->__vftable[1].QueryInterface)(
                                                                 spExtraDataUnknown.ptr_,
                                                                 v44);
          }
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease((Microsoft::WRL::ComPtr<IStoryboardExtraData> *)&spExtraDataUnknown);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal);
      }
      ptr = spExtraData.ptr_;
    }
    v15 = v36;
    v16 = 0;
    if ( v36 )
    {
      do
      {
        *(_QWORD *)&v8[8 * v16] = 0LL;
        v17 = &v11[8 * v16];
        *(_QWORD *)v17 = 0LL;
        if ( v6 >= 0 )
        {
          v6 = (*((__int64 (__fastcall **)(IStoryboardExtraData_vtbl *, char *))ptr[7].QueryInterface + 23))(
                 ptr[7].__vftable,
                 &v11[8 * v16]);
          if ( v6 >= 0 )
          {
            v18 = *(_QWORD *)&animationTelemetryGuid[8] - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&animationTelemetryGuid[8] == *(_QWORD *)&GUID_NULL.Data1 )
              v18 = *(_QWORD *)&animationTelemetryGuid[16] - *(_QWORD *)GUID_NULL.Data4;
            if ( v18 )
            {
              spStoryboard.ptr_ = 0LL;
              v35 = *(int (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *))v17;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStoryboard);
              if ( (**v35)(v35, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &spStoryboard) >= 0 )
                ((void (__fastcall *)(IUIAnimationStoryboard2 *, _BYTE *))spStoryboard.ptr_->SetLongestAcceptableDelay)(
                  spStoryboard.ptr_,
                  &animationTelemetryGuid[8]);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStoryboard);
              ptr = spExtraData.ptr_;
            }
            v19 = ptr[3].__vftable;
            *(_QWORD *)animationTelemetryGuid = 0LL;
            v20 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)operator new(0x20uLL, &std::nothrow);
            v21 = v20;
            if ( v20 )
            {
              v22 = *((_DWORD *)&v19->QueryInterface + v16);
              v23 = *(int (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *))v17;
              v24 = Microsoft::WRL::Details::ModuleBase::module_;
              v20->refcount_ = 1;
              v20->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
              if ( v24 )
                v24->IncrementObjectCount(v24);
              HIDWORD(v21[1].__vftable) = v22;
              v21->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)CDCompositionVariableTransformer::`vftable';
              LODWORD(v21[1].__vftable) = 1065353216;
              *(_QWORD *)&v21[1].gap8 = v23;
              if ( v23 )
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *)))(*v23)[1])(v23);
              v25 = (void **)&v8[8 * v16];
              QueryInterface = v21->QueryInterface;
              if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                              v21,
                              &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                              v25);
              else
                Interface = QueryInterface(v21, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v25);
              v6 = Interface;
              Release = v21->Release;
              if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
              else
                Release(v21);
            }
            else
            {
              v6 = -2147024882;
            }
          }
        }
        v15 = v36;
        ++v16;
        ptr = spExtraData.ptr_;
      }
      while ( v16 < v36 );
      if ( v6 < 0 )
        goto LABEL_32;
      v3 = spOffsetter.ptr_;
    }
    v6 = ((__int64 (__fastcall *)(CDCompositionVariableTransformer *, char *, _QWORD))v3->AddRepeat)(v3, v8, v15);
    if ( v6 >= 0 )
      v6 = lambda_5dfff3cf470ee08ebe85a33e22793092_::operator()(
             (IDCompositionAnimation **)&spExtraData.ptr_[5],
             (int)v11);
    v15 = v36;
LABEL_32:
    v29 = 0;
    if ( v15 )
    {
      do
      {
        v30 = *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&v8[8 * v29];
        *(_QWORD *)&v8[8 * v29] = 0LL;
        if ( v30 )
        {
          v31 = (void (*)(void))v30->Release;
          if ( (char *)v31 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v30);
          else
            v31();
        }
        v32 = *(_QWORD *)&v11[8 * v29];
        *(_QWORD *)&v11[8 * v29] = 0LL;
        if ( v32 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        ++v29;
      }
      while ( v29 < v36 );
    }
    v33 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    goto LABEL_41;
  }
  return (unsigned int)v6;
}
