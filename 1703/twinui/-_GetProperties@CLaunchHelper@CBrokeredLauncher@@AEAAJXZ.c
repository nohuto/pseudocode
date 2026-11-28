/*
 * XREFs of ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801D070C
 * Callers:
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801CA68C (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z @ 0x1801CABAC (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CAE40 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1801D282C (-_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_GetProperties(CBrokeredLauncher::CLaunchHelper *this)
{
  int v2; // ebx
  Windows::System::ILauncherOptions *ptr; // rcx
  Windows::System::ILauncherOptions *v4; // rdi
  unsigned __int8 fTreatAsUntrusted; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int8 fDisplayApplicationPicker; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  ptr = this->_pOptions.ptr_;
  if ( !ptr )
    goto LABEL_9;
  v2 = ptr->get_TreatAsUntrusted(ptr, &fTreatAsUntrusted);
  if ( v2 >= 0 )
  {
    if ( fTreatAsUntrusted )
      this->_fTreatAsUntrusted = 1;
    v2 = this->_pOptions.ptr_->get_DisplayApplicationPicker(this->_pOptions.ptr_, &fDisplayApplicationPicker);
    if ( v2 >= 0 )
    {
      if ( fDisplayApplicationPicker )
        this->_fDisplayApplicationPicker = 1;
      v4 = this->_pOptions.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFallbackUri);
      v2 = v4->get_FallbackUri(v4, &this->_spFallbackUri.ptr_);
      if ( v2 >= 0 )
LABEL_9:
        CBrokeredLauncher::CLaunchHelper::_SetSourceViewOptions(this);
    }
  }
  return (unsigned int)v2;
}
