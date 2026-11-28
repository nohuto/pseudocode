/*
 * XREFs of ?GetViews@ApplicationViewFilteredCollection@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18042A7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007A510 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18007A510.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BB4F4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewFilteredCollection::GetViews(
        ApplicationViewFilteredCollection *this,
        IObjectCollection **views)
{
  const _GUID *v4; // rdx
  int v5; // ecx
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<IApplicationView> *parray; // rdi
  Microsoft::WRL::ComPtr<IApplicationView> *v9; // rsi
  IApplicationView *ptr; // rbx
  HRESULT v11; // eax
  IObjectCollection *v12; // rax
  void *retaddr; // [rsp+48h] [rbp+28h]
  Microsoft::WRL::ComPtr<IObjectCollection> filteredViewsCopy; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> app; // [rsp+58h] [rbp+38h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+60h] [rbp+40h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((Microsoft::WRL::Wrappers::SRWLock *)&this->m_lock, &lock);
  *views = 0LL;
  filteredViewsCopy.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&filteredViewsCopy);
  Instance = CEnumerableObjectCollection::CreateInstance(v5, v4, (void **)&filteredViewsCopy.ptr_);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    parray = this->m_filteredViews._parray;
    v9 = &parray[this->m_filteredViews._celem];
    while ( parray != v9 )
    {
      app.ptr_ = parray->ptr_;
      ptr = app.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&app);
      v11 = filteredViewsCopy.ptr_->AddObject(filteredViewsCopy.ptr_, ptr);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x78u,
          "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
          v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
      ++parray;
    }
    v12 = filteredViewsCopy.ptr_;
    filteredViewsCopy.ptr_ = 0LL;
    v7 = 0;
    *views = v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x75u,
      "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&filteredViewsCopy);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&lock);
  return v7;
}
