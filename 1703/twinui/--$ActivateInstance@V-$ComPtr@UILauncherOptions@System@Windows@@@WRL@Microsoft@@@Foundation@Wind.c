/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BDCB8
 * Callers:
 *     ?SetIgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801CDB5C (-SetIgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x1804E7758 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_1804E7758.c)
 *     _anonymous_namespace_::LaunchUriWithDataAsyncHelper @ 0x1804E7DEC (_anonymous_namespace_--LaunchUriWithDataAsyncHelper.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
        HSTRING__ *activatableClassId,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> > instance)
{
  int v4; // edi
  __int64 v5; // rcx
  Windows::System::ILauncherOptions *v7; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)instance.ptr_);
  instance.ptr_->ptr_ = 0LL;
  v4 = RoActivateInstance(activatableClassId, &v7);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v5 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v5 )
    {
      v4 = v7->QueryInterface(v7, &GUID_bafa21d8_b071_4cd8_853e_341203e557d3, (void **)&instance.ptr_->ptr_);
      v7->Release(v7);
    }
    else
    {
      instance.ptr_->ptr_ = v7;
    }
  }
  return (unsigned int)v4;
}
