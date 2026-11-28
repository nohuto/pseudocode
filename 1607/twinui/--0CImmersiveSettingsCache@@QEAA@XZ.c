/*
 * XREFs of ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x180139BF0
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801336B4 (--$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ??0CImmersiveShellComponentWithGITSite@@QEAA@XZ @ 0x180070D28 (--0CImmersiveShellComponentWithGITSite@@QEAA@XZ.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009EAD0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x1800E63B8 (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180139A94 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CImmersiveSettingsCache *__fastcall CImmersiveSettingsCache::CImmersiveSettingsCache(CImmersiveSettingsCache *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  int *v3; // rdi
  int *v4; // rdi
  bool v6; // [rsp+30h] [rbp+8h] BYREF
  bool v7; // [rsp+38h] [rbp+10h] BYREF

  CImmersiveShellComponentWithGITSite::CImmersiveShellComponentWithGITSite(this);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>((_QWORD *)this + 11);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &CImmersiveSettingsCache::`vftable';
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 5) = &CImmersiveSettingsCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 10) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IImmersiveSettingsCache'};
  *((_QWORD *)this + 11) = &CImmersiveSettingsCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 29) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CImmersiveSettingsCache::`vftable';
  *((_QWORD *)this + 4) = &CImmersiveSettingsCache::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 5) = &CImmersiveSettingsCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 10) = &CImmersiveSettingsCache::`vftable'{for `IImmersiveSettingsCache'};
  *((_QWORD *)this + 11) = &CImmersiveSettingsCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  CGITRegistrationList::CGITRegistrationList((CImmersiveSettingsCache *)((char *)this + 120));
  *((_DWORD *)this + 42) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  InitializeSRWLock((PSRWLOCK)this + 22);
  *((_DWORD *)this + 46) = 0;
  v3 = (int *)&unk_1805DD9B0;
  *((_WORD *)this + 94) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  do
  {
    CImmersiveSettingsCache::_ComputeSetting((__int64)this, *v3, &v6);
    v3 += 14;
  }
  while ( v3 != (int *)&unk_1805DDB00 );
  v4 = (int *)&unk_1805DDB00;
  do
  {
    CImmersiveSettingsCache::_ComputeSetting((__int64)this, *v4, &v7);
    v4 += 10;
  }
  while ( v4 != (int *)&WeakReference::CWeakReference<CAltTabViewHost>::`vftable' );
  return this;
}
