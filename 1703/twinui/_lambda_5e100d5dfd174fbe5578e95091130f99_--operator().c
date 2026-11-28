/*
 * XREFs of _lambda_5e100d5dfd174fbe5578e95091130f99_::operator() @ 0x1800B2918
 * Callers:
 *     wil::ResultFromException__lambda_5e100d5dfd174fbe5578e95091130f99___ @ 0x1800CD160 (wil--ResultFromException__lambda_5e100d5dfd174fbe5578e95091130f99___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x1800B2ACC (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x1800B2C1C (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x1800B2CB4 (--0ShellExperienceView@@QEAA@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_5e100d5dfd174fbe5578e95091130f99_::operator()(__int64 a1)
{
  unsigned __int64 v2; // rdx
  std::vector<ShellExperienceView> *v3; // rbx
  ShellExperienceView *Mylast; // r8
  ShellExperienceView *v5; // rcx
  ShellExperienceView *v6; // rdx
  signed __int64 v7; // rcx
  __int64 v8; // rdi
  ShellExperienceView v9; // [rsp+28h] [rbp-20h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+50h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)(*(_QWORD *)a1 + 272LL), &lock);
  v9._viewWrapper.ptr_ = **(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper ***)(a1 + 8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v9);
  v9._experience.hstr_ = 0LL;
  v9._initializedForDefaultHandler = 0;
  v3 = (std::vector<ShellExperienceView> *)(*(_QWORD *)a1 + 208LL);
  Mylast = v3->_Mylast;
  if ( &v9 >= Mylast || v3->_Myfirst > &v9 )
  {
    if ( Mylast == v3->_Myend )
      std::vector<ShellExperienceView>::_Reserve(v3, v2);
    v5 = v3->_Mylast;
    if ( v5 )
    {
      v6 = &v9;
LABEL_6:
      ShellExperienceView::ShellExperienceView(v5, v6);
    }
  }
  else
  {
    v7 = (char *)&v9 - (char *)v3->_Myfirst;
    v8 = v7 / 24;
    if ( Mylast == v3->_Myend )
      std::vector<ShellExperienceView>::_Reserve(v3, (unsigned __int128)(v7 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64);
    v6 = &v3->_Myfirst[v8];
    v5 = v3->_Mylast;
    if ( v5 )
      goto LABEL_6;
  }
  ++v3->_Mylast;
  ShellExperienceView::~ShellExperienceView(&v9);
  if ( lock.m_ptr )
    ReleaseSRWLockExclusive(lock.m_ptr);
}
