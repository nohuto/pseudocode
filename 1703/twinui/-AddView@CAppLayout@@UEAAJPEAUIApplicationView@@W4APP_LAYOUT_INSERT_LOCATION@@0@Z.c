/*
 * XREFs of ?AddView@CAppLayout@@UEAAJPEAUIApplicationView@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z @ 0x1804E3910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x180035E28 (-_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationVie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E6438 (-s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAppLayout::AddView(
        CAppLayout *this,
        IApplicationView *pView,
        APP_LAYOUT_INSERT_LOCATION insertLoc,
        IAppLayoutItem *pViewInsertRelativeTo)
{
  int Instance_View; // ebx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > writeLock; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v11; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)&this->marshaller_, &writeLock);
  v11.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  Instance_View = CAppLayoutItem::s_CreateInstance_View(
                    pView,
                    &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                    (void **)&v11.ptr_);
  if ( Instance_View >= 0 )
    Instance_View = CAppLayout::_AddItem(
                      (CAppLayout *)((char *)this - 32),
                      (IAppLayoutItem *)v11.ptr_,
                      insertLoc,
                      pViewInsertRelativeTo);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&writeLock);
  return (unsigned int)Instance_View;
}
