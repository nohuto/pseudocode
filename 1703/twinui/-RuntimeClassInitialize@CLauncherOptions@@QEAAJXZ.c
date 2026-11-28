/*
 * XREFs of ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x1801CD4BC
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1801BF898 (--$MakeAndInitialize@VCLauncherOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspec.c)
 * Callees:
 *     ??$Make@VCLauncherUIOptions@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLauncherUIOptions@@@12@XZ @ 0x1801BF4F4 (--$Make@VCLauncherUIOptions@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLauncherUIOptions@@@12@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILauncherUIOptions@System@Windows@@U?$InterfaceList@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIObjectWithWindowRect@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CC740 (-Release@-$RuntimeClass@U-$InterfaceList@UILauncherUIOptions@System@Windows@@U-$Int_ea_1801CC740.c)
 */

__int64 __fastcall CLauncherOptions::RuntimeClassInitialize(CLauncherOptions *this)
{
  Microsoft::WRL::ComPtr<CLauncherUIOptions> *v2; // rax
  CLauncherUIOptions *ptr; // rdx
  CLauncherUIOptions *v4; // rcx
  CLauncherUIOptions *v5; // rcx
  Microsoft::WRL::ComPtr<CLauncherUIOptions> result; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = Microsoft::WRL::Details::Make<CLauncherUIOptions>(&result);
  ptr = 0LL;
  if ( &v8 != (char *)v2 )
  {
    ptr = v2->ptr_;
    v2->ptr_ = 0LL;
  }
  v4 = this->_spLauncherUIOptions.ptr_;
  this->_spLauncherUIOptions.ptr_ = ptr;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherUIOptions,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  v5 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherUIOptions,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v5);
  }
  return this->_spLauncherUIOptions.ptr_ == 0LL ? 0x8007000E : 0;
}
