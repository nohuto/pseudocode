/*
 * XREFs of ?GetItemWithFlags@CAppLayout@@UEAAJIW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A8210
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005B220 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18005B220.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180062468 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::GetItemWithFlags(
        CAppLayout *this,
        unsigned int iItem,
        APP_LAYOUT_ITEM_BEHAVIOR_FLAGS flags,
        const _GUID *riid,
        void **ppv)
{
  void **v5; // r15
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbx
  unsigned int i; // ebp
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, const _GUID *, void **); // rcx

  v5 = ppv;
  *ppv = 0LL;
  wil::srwlock::lock_shared(
    (wil::srwlock *)&this->gap10,
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&ppv);
  v10 = *(_QWORD *)&this->_layoutEnv.rcWorkArea.left;
  v11 = 0LL;
  for ( i = -2147024809; v11 < v10; ++v11 )
  {
    v13 = *(_QWORD *)(this->_layoutLock.m_lock.Value + 8 * v11);
    if ( (flags & (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13)) == flags )
    {
      if ( !iItem )
      {
        v14 = *(__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))(this->_layoutLock.m_lock.Value + 8 * v11);
        i = (**v14)(v14, riid, v5);
        break;
      }
      --iItem;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&ppv);
  return i;
}
