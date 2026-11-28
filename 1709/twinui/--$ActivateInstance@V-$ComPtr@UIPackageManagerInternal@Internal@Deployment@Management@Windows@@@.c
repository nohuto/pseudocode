/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D86F8
 * Callers:
 *     ?TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CAJPEBG@Z @ 0x1801DBE24 (-TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CAJPEBG@Z.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x18039D80C (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
        HSTRING__ *activatableClassId,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal> > instance)
{
  int v4; // edi
  __int64 v5; // rcx
  Windows::Management::Deployment::Internal::IPackageManagerInternal *v7; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)instance.ptr_);
  instance.ptr_->ptr_ = 0LL;
  v4 = RoActivateInstance(activatableClassId, &v7);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)&GUID_cebcd84d_1a8e_4846_9fd3_e6c1a715965e.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_cebcd84d_1a8e_4846_9fd3_e6c1a715965e.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v5 = *(_QWORD *)GUID_cebcd84d_1a8e_4846_9fd3_e6c1a715965e.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v5 )
    {
      v4 = v7->QueryInterface(v7, &GUID_cebcd84d_1a8e_4846_9fd3_e6c1a715965e, (void **)&instance.ptr_->ptr_);
      v7->Release(v7);
    }
    else
    {
      instance.ptr_->ptr_ = v7;
    }
  }
  return (unsigned int)v4;
}
