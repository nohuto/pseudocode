/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x1800F5710
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x1800E209C (CDCompAbstractThumbnail--_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F61F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F6260 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Micros.c)
 *     _lambda_42a319d466c03f646eff84ae9c7edd7a_::operator() @ 0x1800F6464 (_lambda_42a319d466c03f646eff84ae9c7edd7a_--operator().c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F64DC (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F652C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged(
        IStoryboardExtraData *pVariable,
        CDCompositionVariableTransformer *a2)
{
  CDCompositionVariableTransformer_vtbl *v2; // rax
  CDCompositionVariableTransformer *v3; // r15
  IStoryboardExtraData *v4; // rbx
  HRESULT (__fastcall *Reset)(IDCompositionAnimation *); // rax
  int v6; // r14d
  unsigned __int64 v7; // rax
  char *v8; // rsi
  unsigned __int64 v9; // rax
  char *v10; // rax
  char *v11; // rdi
  ICallingProcessInfo *ptr; // rbx
  unsigned int v13; // ecx
  unsigned int v14; // r12d
  char *v15; // r15
  __int64 v16; // rax
  IStoryboardExtraData_vtbl *v17; // r14
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v18; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v19; // rbx
  int v20; // xmm6_4
  int (__fastcall ***v21)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *); // r14
  Microsoft::WRL::Details::ModuleBase *v22; // rcx
  void **v23; // r8
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int v27; // ebx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v28; // rcx
  void (*v29)(void); // rax
  __int64 v30; // rcx
  int (__fastcall ***v32)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *); // rbx
  unsigned int v33; // [rsp+28h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+30h] [rbp-51h]
  Microsoft::WRL::ComPtr<IUnknown> spExtraDataUnknown; // [rsp+38h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> spAnimationInternal; // [rsp+40h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v38; // [rsp+50h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> spOffsetter; // [rsp+58h] [rbp-29h]
  _BYTE animationTelemetryGuid[24]; // [rsp+60h] [rbp-21h] OVERLAPPED BYREF
  char v41[16]; // [rsp+78h] [rbp-9h] BYREF

  v2 = a2->__vftable;
  v3 = a2;
  spOffsetter.ptr_ = a2;
  v4 = pVariable;
  spExtraData.ptr_ = pVariable;
  Reset = v2->Reset;
  v33 = 0;
  v6 = ((__int64 (__fastcall *)(CDCompositionVariableTransformer *, unsigned int *))Reset)(a2, &v33);
  if ( v6 >= 0 )
  {
    v7 = 8LL * v33;
    if ( !is_mul_ok(v33, 8uLL) )
      v7 = -1LL;
    v8 = (char *)operator new[](v7, &std::nothrow);
    v9 = 8LL * v33;
    if ( !is_mul_ok(v33, 8uLL) )
      v9 = -1LL;
    v10 = (char *)operator new[](v9, &std::nothrow);
    v11 = v10;
    if ( !v8 || !v10 )
    {
      v6 = -2147024882;
LABEL_46:
      operator delete(v11);
      operator delete(v8);
      return (unsigned int)v6;
    }
    v38.ptr_ = 0LL;
    v6 = 0;
    *(GUID *)&animationTelemetryGuid[8] = GUID_NULL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
    if ( ((int (__fastcall *)(CDCompositionVariableTransformer *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))v3->__vftable[1].End)(
           v3,
           &v38) >= 0 )
    {
      ptr = v38.ptr_;
      if ( v38.ptr_ )
      {
        spAnimationInternal.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal);
        if ( ((int (__fastcall *)(ICallingProcessInfo *, Microsoft::WRL::ComPtr<IDCompositionAnimationInternal> *, _QWORD))ptr->__vftable[4].AddRef)(
               ptr,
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
                                                                 v41);
          }
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease((Microsoft::WRL::ComPtr<IStoryboardExtraData> *)&spExtraDataUnknown);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spAnimationInternal);
      }
      v4 = spExtraData.ptr_;
    }
    v13 = v33;
    v14 = 0;
    if ( v33 )
    {
      do
      {
        *(_QWORD *)&v8[8 * v14] = 0LL;
        v15 = &v11[8 * v14];
        *(_QWORD *)v15 = 0LL;
        if ( v6 >= 0 )
        {
          v6 = (*((__int64 (__fastcall **)(IStoryboardExtraData_vtbl *, char *))v4[7].QueryInterface + 23))(
                 v4[7].__vftable,
                 &v11[8 * v14]);
          if ( v6 >= 0 )
          {
            v16 = *(_QWORD *)&animationTelemetryGuid[8] - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&animationTelemetryGuid[8] == *(_QWORD *)&GUID_NULL.Data1 )
              v16 = *(_QWORD *)&animationTelemetryGuid[16] - *(_QWORD *)GUID_NULL.Data4;
            if ( v16 )
            {
              spStoryboard.ptr_ = 0LL;
              v32 = *(int (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *))v15;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStoryboard);
              if ( (**v32)(v32, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &spStoryboard) >= 0 )
                ((void (__fastcall *)(IUIAnimationStoryboard2 *, _BYTE *))spStoryboard.ptr_->SetLongestAcceptableDelay)(
                  spStoryboard.ptr_,
                  &animationTelemetryGuid[8]);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStoryboard);
              v4 = spExtraData.ptr_;
            }
            v17 = v4[3].__vftable;
            *(_QWORD *)animationTelemetryGuid = 0LL;
            v18 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)operator new(0x20uLL, &std::nothrow);
            v19 = v18;
            if ( v18 )
            {
              v20 = *((_DWORD *)&v17->QueryInterface + v14);
              v21 = *(int (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *))v15;
              v22 = Microsoft::WRL::Details::ModuleBase::module_;
              v18->refcount_ = 1;
              v18->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
              if ( v22 )
                v22->IncrementObjectCount(v22);
              HIDWORD(v19[1].__vftable) = v20;
              v19->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)CDCompositionVariableTransformer::`vftable';
              LODWORD(v19[1].__vftable) = 1065353216;
              *(_QWORD *)&v19[1].gap8 = v21;
              if ( v21 )
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> *)))(*v21)[1])(v21);
              v23 = (void **)&v8[8 * v14];
              QueryInterface = v19->QueryInterface;
              if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                              v19,
                              &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                              v23);
              else
                Interface = QueryInterface(v19, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v23);
              v6 = Interface;
              Release = v19->Release;
              if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v19);
              else
                Release(v19);
            }
            else
            {
              v6 = -2147024882;
            }
          }
        }
        v13 = v33;
        ++v14;
        v4 = spExtraData.ptr_;
      }
      while ( v14 < v33 );
      if ( v6 < 0 )
        goto LABEL_38;
      v3 = spOffsetter.ptr_;
    }
    v6 = ((__int64 (__fastcall *)(CDCompositionVariableTransformer *, char *, _QWORD))v3->AddRepeat)(v3, v8, v13);
    if ( v6 >= 0 )
      v6 = lambda_42a319d466c03f646eff84ae9c7edd7a_::operator()(
             (IDCompositionAnimation **)&spExtraData.ptr_[5],
             (int)v11);
    v13 = v33;
LABEL_38:
    v27 = 0;
    if ( v13 )
    {
      do
      {
        v28 = *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&v8[8 * v27];
        *(_QWORD *)&v8[8 * v27] = 0LL;
        if ( v28 )
        {
          v29 = (void (*)(void))v28->Release;
          if ( (char *)v29 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v28);
          else
            v29();
        }
        v30 = *(_QWORD *)&v11[8 * v27];
        *(_QWORD *)&v11[8 * v27] = 0LL;
        if ( v30 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        ++v27;
      }
      while ( v27 < v33 );
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
    goto LABEL_46;
  }
  return (unsigned int)v6;
}
