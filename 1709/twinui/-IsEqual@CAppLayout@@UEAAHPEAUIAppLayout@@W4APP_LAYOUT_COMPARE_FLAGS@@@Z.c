/*
 * XREFs of ?IsEqual@CAppLayout@@UEAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z @ 0x1804A85B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005B220 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18005B220.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180062468 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIAppLayoutInternal@@U?$ChainInterfaces@UIAppLayoutBuilder@@UIAppLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIAppLayoutInternal@@U?$ChainInterfaces@UIAppLayoutBuilder@@UIAppLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180064758 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIAp.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::IsEqual(CAppLayout *this, IAppLayout *pAppLayout, APP_LAYOUT_COMPARE_FLAGS compareFlags)
{
  unsigned int v4; // ebx
  char v5; // r14
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *v7; // rcx
  wil::srwlock *v8; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *v9; // rcx
  wil::srwlock *v10; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *v11; // rcx
  unsigned __int64 v12; // r14
  unsigned int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // rcx
  int v16; // eax
  IAppLayoutInternal *ptr; // rbx
  int v18; // r15d
  unsigned __int64 Value; // rax
  __int64 v20; // rbx
  HRESULT v21; // eax
  unsigned int v22; // edx
  IAppLayoutItem *v23; // rbx
  unsigned __int64 v24; // r14
  unsigned int v25; // eax
  unsigned __int64 i; // rsi
  IAppLayoutInternal *v27; // rbx
  __int64 v28; // rcx
  Microsoft::WRL::ComPtr<IApplicationView> view1; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutInternal> spOtherInternal; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> spItem; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spOther; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spThis; // [rsp+50h] [rbp-19h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > readLockOther; // [rsp+58h] [rbp-11h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > readLockThis; // [rsp+60h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view2; // [rsp+68h] [rbp-1h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+70h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  spOtherInternal.ptr_ = 0LL;
  v4 = 0;
  v5 = compareFlags;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOtherInternal);
  if ( pAppLayout->QueryInterface(pAppLayout, &GUID_1ef1ecfa_786a_4d06_b024_4a61c7049b29, (void **)&spOtherInternal) >= 0 )
  {
    readLockThis.m_ptr = 0LL;
    readLockOther.m_ptr = 0LL;
    spThis.ptr_ = 0LL;
    spOther.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThis);
    if ( (int)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IAppLayoutInternal,Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>(
                (CAppLayout *)((char *)this - 48),
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&spThis.ptr_) < 0
      || (Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spOther),
          pAppLayout->QueryInterface(pAppLayout, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spOther) < 0) )
    {
LABEL_45:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spOther);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThis);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&readLockOther);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&readLockThis);
      goto LABEL_46;
    }
    if ( spOther.ptr_ > spThis.ptr_ )
    {
      v10 = spOtherInternal.ptr_->GetLock(spOtherInternal.ptr_);
      v11 = wil::srwlock::lock_shared(
              v10,
              (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&view1);
      if ( &readLockOther != v11 )
      {
        readLockOther.m_ptr = v11->m_ptr;
        v11->m_ptr = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&view1);
      v9 = wil::srwlock::lock_shared(
             (wil::srwlock *)&this->gap10,
             (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&view1);
      if ( &readLockThis == v9 )
        goto LABEL_15;
      readLockThis.m_ptr = v9->m_ptr;
    }
    else
    {
      v7 = wil::srwlock::lock_shared(
             (wil::srwlock *)&this->gap10,
             (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&view1);
      if ( &readLockThis != v7 )
      {
        readLockThis.m_ptr = v7->m_ptr;
        v7->m_ptr = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&view1);
      if ( spOther.ptr_ == spThis.ptr_ )
      {
LABEL_16:
        spOtherInternal.ptr_->GetLayoutEnvInternal(spOtherInternal.ptr_, &layoutEnv);
        if ( (v5 & 1) == 0
          || EqualRect((const RECT *)&this->gap18, &layoutEnv.rcWorkArea)
          && LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IAppLayoutInternal,Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IAppLayoutInternal,Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IAppLayoutInternal,Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppLayoutInternal,Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::IAppLayoutInternal::IUnknown::__vftable) == layoutEnv.scaleFactor
          && HIDWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IAppLayoutInternal,Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IAppLayoutInternal,Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IAppLayoutInternal,Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppLayoutInternal,Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::IAppLayoutInternal::IUnknown::__vftable) == layoutEnv.mode )
        {
          v4 = 1;
          if ( (v5 & 4) != 0 )
          {
            v12 = *(_QWORD *)&this->_layoutEnv.rcWorkArea.left;
            v13 = spOtherInternal.ptr_->GetItemCountInternal(spOtherInternal.ptr_);
            v4 = v12 == v13;
            if ( v12 == v13 )
            {
              v14 = 0LL;
              if ( v12 )
              {
                while ( 1 )
                {
                  if ( !v4 )
                    goto LABEL_45;
                  v15 = *(_QWORD *)(this->_layoutLock.m_lock.Value + 8 * v14);
                  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
                  ptr = spOtherInternal.ptr_;
                  v18 = v16;
                  spItem.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
                  if ( ptr->GetItemInternal(ptr, v14, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&spItem.ptr_) < 0
                    || spItem.ptr_->GetType(spItem.ptr_) != v18 )
                  {
                    v4 = 0;
                    goto LABEL_35;
                  }
                  v4 = 1;
                  if ( v18 == 1 )
                    break;
LABEL_35:
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
                  if ( ++v14 >= v12 )
                    goto LABEL_45;
                }
                Value = this->_layoutLock.m_lock.Value;
                view1.ptr_ = 0LL;
                view2.ptr_ = 0LL;
                v20 = *(_QWORD *)(Value + 8 * v14);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
                v21 = (*(__int64 (__fastcall **)(__int64, GUID *, Microsoft::WRL::ComPtr<IApplicationView> *))(*(_QWORD *)v20 + 48LL))(
                        v20,
                        &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                        &view1);
                if ( v21 >= 0 )
                {
                  v23 = spItem.ptr_;
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view2);
                  v21 = v23->GetView(v23, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view2.ptr_);
                  if ( v21 >= 0 )
                  {
                    v4 = SHIsSameObject_4(
                           (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)view1.ptr_,
                           (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)view2.ptr_);
                    goto LABEL_33;
                  }
                  v22 = 783;
                }
                else
                {
                  v22 = 782;
                }
                wil::details::in1diag3::_Log_Hr(retaddr, v22, "shell\\twinui\\applayout\\lib\\applayout.cpp", v21);
                v4 = 0;
LABEL_33:
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view2);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
                goto LABEL_35;
              }
            }
          }
          else if ( (v5 & 2) != 0 )
          {
            v24 = *(_QWORD *)&this->_layoutEnv.rcWorkArea.left;
            v25 = spOtherInternal.ptr_->GetItemCountInternal(spOtherInternal.ptr_);
            v4 = v24 == v25;
            if ( v24 == v25 )
            {
              for ( i = 0LL; i < v24; ++i )
              {
                if ( !v4 )
                  break;
                v27 = spOtherInternal.ptr_;
                view1.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
                if ( v27->GetItemInternal(v27, i, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&view1.ptr_) >= 0 )
                {
                  v28 = *(_QWORD *)(this->_layoutLock.m_lock.Value + 8 * i);
                  v4 = (*(__int64 (__fastcall **)(__int64, IApplicationView *))(*(_QWORD *)v28 + 96LL))(v28, view1.ptr_);
                }
                else
                {
                  v4 = 0;
                }
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
              }
            }
          }
        }
        goto LABEL_45;
      }
      v8 = spOtherInternal.ptr_->GetLock(spOtherInternal.ptr_);
      v9 = wil::srwlock::lock_shared(
             v8,
             (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&view1);
      if ( &readLockOther == v9 )
      {
LABEL_15:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&view1);
        goto LABEL_16;
      }
      readLockOther.m_ptr = v9->m_ptr;
    }
    v9->m_ptr = 0LL;
    goto LABEL_15;
  }
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOtherInternal);
  return v4;
}
