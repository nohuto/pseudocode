/*
 * XREFs of ??1?$ComPtr@VCContactManagerBroker@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C3AF0
 * Callers:
 *     ??$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801BE780 (--$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012.c)
 *     ??$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18022CF10 (--$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap.c)
 * Callees:
 *     ?Release@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801CC570 (-Release@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILaun_ea_1801CC570.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CContactManagerBroker>::~ComPtr<CContactManagerBroker>(
        Microsoft::WRL::ComPtr<CContactManagerBroker> *this)
{
  CContactManagerBroker *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::Release(ptr);
  }
}
