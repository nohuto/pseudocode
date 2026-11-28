/*
 * XREFs of ?IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x1804AA0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005B220 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18005B220.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180062468 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AreAppViewDataEqual@ImmersiveApplicationLayout@@YA_NPEBUAPPLICATION_VIEW_DATA@@0@Z @ 0x180476BD0 (-AreAppViewDataEqual@ImmersiveApplicationLayout@@YA_NPEBUAPPLICATION_VIEW_DATA@@0@Z.c)
 */

__int64 __fastcall CAppLayoutItem::IsEqual(CAppLayoutItem *this, IAppLayoutItem *pLayoutItem)
{
  unsigned int v3; // edi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *v5; // rcx
  wil::srwlock *v6; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *v7; // rcx
  wil::srwlock *v8; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *v9; // rcx
  IAppLayoutItemInternal *ptr; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItemInternal> spOtherInternal; // [rsp+20h] [rbp-29h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > readLockOther; // [rsp+28h] [rbp-21h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > readLockThis; // [rsp+30h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> pOther; // [rsp+38h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> pThis; // [rsp+40h] [rbp-9h] BYREF
  Geometry::CRect rcItemWindow; // [rsp+48h] [rbp-1h] BYREF
  APPLICATION_VIEW_DATA viewData; // [rsp+58h] [rbp+Fh] BYREF

  spOtherInternal.ptr_ = 0LL;
  v3 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOtherInternal);
  if ( pLayoutItem->QueryInterface(pLayoutItem, &GUID_972224dc_7815_4df5_9adc_96bd3e7902fd, (void **)&spOtherInternal) >= 0 )
  {
    pThis.ptr_ = 0LL;
    pOther.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&pThis);
    if ( (**(int (__fastcall ***)(APPLICATION_VIEW_MODE_FLAGS *, GUID *, Microsoft::WRL::ComPtr<IUnknown> *))&this[-1]._viewData.allowedViewModes)(
           &this[-1]._viewData.allowedViewModes,
           &GUID_00000000_0000_0000_c000_000000000046,
           &pThis) < 0
      || (Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&pOther),
          pLayoutItem->QueryInterface(pLayoutItem, &GUID_00000000_0000_0000_c000_000000000046, (void **)&pOther) < 0) )
    {
LABEL_26:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&pOther);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&pThis);
      goto LABEL_27;
    }
    readLockThis.m_ptr = 0LL;
    readLockOther.m_ptr = 0LL;
    if ( pOther.ptr_ > pThis.ptr_ )
    {
      v8 = spOtherInternal.ptr_->GetLock(spOtherInternal.ptr_);
      v9 = wil::srwlock::lock_shared(
             v8,
             (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&rcItemWindow);
      if ( &readLockOther != v9 )
      {
        readLockOther.m_ptr = v9->m_ptr;
        v9->m_ptr = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&rcItemWindow);
      v7 = wil::srwlock::lock_shared(
             (wil::srwlock *)&this->_flags,
             (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&rcItemWindow);
      if ( &readLockThis == v7 )
        goto LABEL_15;
      readLockThis.m_ptr = v7->m_ptr;
    }
    else
    {
      v5 = wil::srwlock::lock_shared(
             (wil::srwlock *)&this->_flags,
             (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&rcItemWindow);
      if ( &readLockThis != v5 )
      {
        readLockThis.m_ptr = v5->m_ptr;
        v5->m_ptr = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&rcItemWindow);
      if ( pThis.ptr_ == pOther.ptr_ )
        goto LABEL_16;
      v6 = spOtherInternal.ptr_->GetLock(spOtherInternal.ptr_);
      v7 = wil::srwlock::lock_shared(
             v6,
             (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&rcItemWindow);
      if ( &readLockOther == v7 )
      {
LABEL_15:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&rcItemWindow);
LABEL_16:
        if ( this->_itemLock.m_lock.0 == spOtherInternal.ptr_->GetTypeInternal(spOtherInternal.ptr_)
          && *(_DWORD *)&this->gap10 == pLayoutItem->GetBehaviorFlags(pLayoutItem) )
        {
          v3 = 1;
          if ( this->_itemLock.m_lock.0 != 1 )
            goto LABEL_22;
          ptr = spOtherInternal.ptr_;
          *(_QWORD *)&rcItemWindow.left = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rcItemWindow);
          if ( ptr->GetViewInternal(ptr, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&rcItemWindow) >= 0 )
            v3 = SHIsSameObject_4(
                   *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> **)&rcItemWindow.left,
                   *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> **)&this->_itemType);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rcItemWindow);
          if ( v3 )
          {
LABEL_22:
            *(_QWORD *)&rcItemWindow.left = 0LL;
            *(_QWORD *)&rcItemWindow.right = 0LL;
            spOtherInternal.ptr_->GetRectInternal(spOtherInternal.ptr_, ALRT_LAYOUT, &rcItemWindow);
            v3 = EqualRect((const RECT *)&this->_spView, &rcItemWindow);
            if ( v3 )
            {
              *(_QWORD *)&rcItemWindow.left = 0LL;
              *(_QWORD *)&rcItemWindow.right = 0LL;
              spOtherInternal.ptr_->GetRectInternal(spOtherInternal.ptr_, ALRT_WINDOW, &rcItemWindow);
              v3 = EqualRect((const RECT *)&this->_rcItemLayout.right, &rcItemWindow);
              if ( v3 )
              {
                spOtherInternal.ptr_->GetViewDataInternal(spOtherInternal.ptr_, &viewData);
                v3 = ImmersiveApplicationLayout::AreAppViewDataEqual(
                       (const APPLICATION_VIEW_DATA *)&this->_rcItemWindow.right,
                       &viewData);
              }
            }
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&readLockOther);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&readLockThis);
        goto LABEL_26;
      }
      readLockOther.m_ptr = v7->m_ptr;
    }
    v7->m_ptr = 0LL;
    goto LABEL_15;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOtherInternal);
  return v3;
}
