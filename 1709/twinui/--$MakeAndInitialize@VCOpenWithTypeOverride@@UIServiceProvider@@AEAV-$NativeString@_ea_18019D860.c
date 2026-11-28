/*
 * XREFs of ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x18019D860
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801ADA9C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> > ppvObject,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *<args_0>,
        IUnknown **<args_1>)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ppvObject.ptr_);
  return Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
           &ppvObject.ptr_->ptr_,
           <args_0>,
           <args_1>);
}
