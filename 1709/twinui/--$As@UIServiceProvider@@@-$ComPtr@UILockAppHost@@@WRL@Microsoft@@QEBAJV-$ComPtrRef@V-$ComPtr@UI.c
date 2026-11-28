/*
 * XREFs of ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000D274
 * Callers:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000D194 (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 *     ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005B290 (-v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x18025017C (-GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x180250E9C (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180253630 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     _anonymous_namespace_::AboveLockActivateByAppId @ 0x180397C80 (_anonymous_namespace_--AboveLockActivateByAppId.c)
 *     ?v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803A4590 (-v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
        Microsoft::WRL::ComPtr<IWpnPlatform> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(IWpnPlatform *, GUID *, Microsoft::WRL::ComPtr<IServiceProvider> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           p.ptr_);
}
