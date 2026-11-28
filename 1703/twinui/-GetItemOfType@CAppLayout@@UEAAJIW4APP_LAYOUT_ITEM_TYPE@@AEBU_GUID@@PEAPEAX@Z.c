/*
 * XREFs of ?GetItemOfType@CAppLayout@@UEAAJIW4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E41A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007A510 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18007A510.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::GetItemOfType(
        CAppLayout *this,
        unsigned int iItem,
        APP_LAYOUT_ITEM_TYPE itemType,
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
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->marshaller_,
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&ppv);
  v10 = *(_QWORD *)&this->_layoutEnv.scaleFactor;
  v11 = 0LL;
  for ( i = -2147024809; v11 < v10; ++v11 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)&this->_layoutEnv.rcWorkArea.right + 8 * v11);
    if ( ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13) & itemType) != 0 )
    {
      if ( !iItem )
      {
        v14 = *(__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))(*(_QWORD *)&this->_layoutEnv.rcWorkArea.right
                                                                         + 8 * v11);
        i = (**v14)(v14, riid, v5);
        break;
      }
      --iItem;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&ppv);
  return i;
}
