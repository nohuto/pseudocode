/*
 * XREFs of ??$As@UILockAppHostLauncherInterop@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILockAppHostLauncherInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019B2A4
 * Callers:
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1801A7914 (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180251E40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ILockAppHost>::As<ILockAppHostLauncherInterop>(
        Microsoft::WRL::ComPtr<ILockAppHost> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ILockAppHostLauncherInterop> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(ILockAppHost *, GUID *, Microsoft::WRL::ComPtr<ILockAppHostLauncherInterop> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_f2f2e6cf_4806_4728_954a_ef83a6301791,
           p.ptr_);
}
