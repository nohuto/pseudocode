/*
 * XREFs of ?EnsureProvider@TileDataLayerLookup@@AEAAJXZ @ 0x1800E7D68
 * Callers:
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x1800E77F0 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1800DFFB0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E0F88 (--4-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E7FAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800E7FCC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerLookup::EnsureProvider(TileDataLayerLookup *this)
{
  char *v1; // r14
  __int64 *v3; // rdi
  OneCoreDataHelpers::TileDataLayerProvider *v4; // rbx
  __int64 (__fastcall *v5)(OneCoreDataHelpers::TileDataLayerProvider *, struct IUnknown **); // rsi
  int VisualElementEnumerator; // eax
  unsigned int v7; // ebx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-20h] BYREF
  struct IVisualElementEnumerator *v10; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v10 = 0LL;
  v1 = (char *)this + 48;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 48, &SRWLock);
  v3 = (__int64 *)((char *)this + 56);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=((__int64 *)&v10, (__int64 *)this + 7);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&SRWLock);
  if ( !v10 )
  {
    v4 = (OneCoreDataHelpers::TileDataLayerProvider *)*((_QWORD *)this + 5);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
    v5 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *, struct IUnknown **))(*(_QWORD *)v4 + 24LL);
    if ( v5 == OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator )
      VisualElementEnumerator = OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator(
                                  v4,
                                  (struct IUnknown **)&v10);
    else
      VisualElementEnumerator = v5(v4, (struct IUnknown **)&v10);
    v7 = VisualElementEnumerator;
    if ( VisualElementEnumerator < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xD1,
        (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
        (const char *)(unsigned int)VisualElementEnumerator,
        (int)SRWLock);
      goto LABEL_10;
    }
    wil::srwlock::lock_exclusive(v1, &SRWLock);
    if ( !*v3 )
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(v3, (__int64 *)&v10);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  v7 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  return v7;
}
