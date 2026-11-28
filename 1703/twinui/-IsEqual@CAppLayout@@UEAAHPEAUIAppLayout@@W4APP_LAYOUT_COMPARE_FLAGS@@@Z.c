/*
 * XREFs of ?IsEqual@CAppLayout@@UEAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z @ 0x1804E4540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIAppLayoutInternal@@U?$InterfaceList@U?$ChainInterfaces@UIAppLayoutBuilder@@UIAppLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180036210 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007A510 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18007A510.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::IsEqual(CAppLayout *this, IAppLayout *pAppLayout, APP_LAYOUT_COMPARE_FLAGS compareFlags)
{
  unsigned int v4; // ebx
  char v5; // r15
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,0,1> *v7; // r9
  int CanCastTo; // esi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *v9; // rcx
  Microsoft::WRL::Wrappers::SRWLock *v10; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *v11; // rcx
  Microsoft::WRL::Wrappers::SRWLock *v12; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *v13; // rcx
  unsigned __int64 v14; // r14
  unsigned int v15; // eax
  __int64 v16; // rsi
  __int64 v17; // rcx
  int v18; // eax
  IAppLayoutInternal *ptr; // rbx
  int v20; // r15d
  __int64 v21; // rax
  __int64 v22; // rbx
  HRESULT v23; // eax
  unsigned int v24; // edx
  IAppLayoutItem *v25; // rbx
  unsigned __int64 v26; // r14
  unsigned int v27; // eax
  unsigned __int64 i; // rsi
  IAppLayoutInternal *v29; // rbx
  __int64 v30; // rcx
  Microsoft::WRL::ComPtr<IApplicationView> view1; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutInternal> spOtherInternal; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spThis; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> spItem; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spOther; // [rsp+50h] [rbp-19h] BYREF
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
    spThis.ptr_ = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      spThis.ptr_ = v7;
      v7->AddRef(v7);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
                    v7,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    (void **)&spThis.ptr_,
                    (bool *)v7);
      if ( CanCastTo >= 0 )
        spThis.ptr_->AddRef(spThis.ptr_);
    }
    if ( CanCastTo < 0
      || (Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spOther),
          pAppLayout->QueryInterface(pAppLayout, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spOther) < 0) )
    {
LABEL_49:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spOther);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThis);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&readLockOther);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&readLockThis);
      goto LABEL_50;
    }
    if ( spOther.ptr_ > spThis.ptr_ )
    {
      v12 = (Microsoft::WRL::Wrappers::SRWLock *)spOtherInternal.ptr_->GetLock(spOtherInternal.ptr_);
      v13 = Microsoft::WRL::Wrappers::SRWLock::LockShared(
              v12,
              (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&view1);
      if ( &readLockOther != v13 )
      {
        readLockOther.m_ptr = v13->m_ptr;
        v13->m_ptr = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&view1);
      v11 = Microsoft::WRL::Wrappers::SRWLock::LockShared(
              (Microsoft::WRL::Wrappers::SRWLock *)&this->marshaller_,
              (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&view1);
      if ( &readLockThis == v11 )
        goto LABEL_19;
      readLockThis.m_ptr = v11->m_ptr;
    }
    else
    {
      v9 = Microsoft::WRL::Wrappers::SRWLock::LockShared(
             (Microsoft::WRL::Wrappers::SRWLock *)&this->marshaller_,
             (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&view1);
      if ( &readLockThis != v9 )
      {
        readLockThis.m_ptr = v9->m_ptr;
        v9->m_ptr = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&view1);
      if ( spOther.ptr_ == spThis.ptr_ )
      {
LABEL_20:
        spOtherInternal.ptr_->GetLayoutEnvInternal(spOtherInternal.ptr_, &layoutEnv);
        if ( (v5 & 1) == 0
          || EqualRect(
               (const RECT *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,0>,
               &layoutEnv.rcWorkArea)
          && *(_DWORD *)&this->gap28 == layoutEnv.scaleFactor
          && this->refcount_ == layoutEnv.mode )
        {
          v4 = 1;
          if ( (v5 & 4) != 0 )
          {
            v14 = *(_QWORD *)&this->_layoutEnv.scaleFactor;
            v15 = spOtherInternal.ptr_->GetItemCountInternal(spOtherInternal.ptr_);
            v4 = v14 == v15;
            if ( v14 == v15 )
            {
              v16 = 0LL;
              if ( v14 )
              {
                while ( 1 )
                {
                  if ( !v4 )
                    goto LABEL_49;
                  v17 = *(_QWORD *)(*(_QWORD *)&this->_layoutEnv.rcWorkArea.right + 8 * v16);
                  v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
                  ptr = spOtherInternal.ptr_;
                  v20 = v18;
                  spItem.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
                  if ( ptr->GetItemInternal(ptr, v16, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&spItem.ptr_) < 0
                    || spItem.ptr_->GetType(spItem.ptr_) != v20 )
                  {
                    v4 = 0;
                    goto LABEL_39;
                  }
                  v4 = 1;
                  if ( v20 == 1 )
                    break;
LABEL_39:
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
                  if ( ++v16 >= v14 )
                    goto LABEL_49;
                }
                v21 = *(_QWORD *)&this->_layoutEnv.rcWorkArea.right;
                view1.ptr_ = 0LL;
                view2.ptr_ = 0LL;
                v22 = *(_QWORD *)(v21 + 8 * v16);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
                v23 = (*(__int64 (__fastcall **)(__int64, GUID *, Microsoft::WRL::ComPtr<IApplicationView> *))(*(_QWORD *)v22 + 40LL))(
                        v22,
                        &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                        &view1);
                if ( v23 >= 0 )
                {
                  v25 = spItem.ptr_;
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view2);
                  v23 = v25->GetView(v25, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view2.ptr_);
                  if ( v23 >= 0 )
                  {
                    v4 = SHIsSameObject_4(
                           (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view1.ptr_,
                           (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view2.ptr_);
                    goto LABEL_37;
                  }
                  v24 = 726;
                }
                else
                {
                  v24 = 725;
                }
                wil::details::in1diag3::_Log_Hr(retaddr, v24, "shell\\twinui\\applayout\\lib\\applayout.cpp", v23);
                v4 = 0;
LABEL_37:
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view2);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
                goto LABEL_39;
              }
            }
          }
          else if ( (v5 & 2) != 0 )
          {
            v26 = *(_QWORD *)&this->_layoutEnv.scaleFactor;
            v27 = spOtherInternal.ptr_->GetItemCountInternal(spOtherInternal.ptr_);
            v4 = v26 == v27;
            if ( v26 == v27 )
            {
              for ( i = 0LL; i < v26; ++i )
              {
                if ( !v4 )
                  break;
                v29 = spOtherInternal.ptr_;
                view1.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
                if ( v29->GetItemInternal(v29, i, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&view1.ptr_) >= 0 )
                {
                  v30 = *(_QWORD *)(*(_QWORD *)&this->_layoutEnv.rcWorkArea.right + 8 * i);
                  v4 = (*(__int64 (__fastcall **)(__int64, IApplicationView *))(*(_QWORD *)v30 + 88LL))(v30, view1.ptr_);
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
        goto LABEL_49;
      }
      v10 = (Microsoft::WRL::Wrappers::SRWLock *)spOtherInternal.ptr_->GetLock(spOtherInternal.ptr_);
      v11 = Microsoft::WRL::Wrappers::SRWLock::LockShared(
              v10,
              (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&view1);
      if ( &readLockOther == v11 )
      {
LABEL_19:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&view1);
        goto LABEL_20;
      }
      readLockOther.m_ptr = v11->m_ptr;
    }
    v11->m_ptr = 0LL;
    goto LABEL_19;
  }
LABEL_50:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOtherInternal);
  return v4;
}
