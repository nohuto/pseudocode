/*
 * XREFs of ??$MakeAgileCallbackNoThrow@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@QEAVCUserManager@Diagnostics@Microsoft@@P8456@EAAJPEAUIUserWatcher@System@3@PEAUIUserChangedEventArgs@83@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@@WRL@Microsoft@@$$QEBQEAVCUserManager@Diagnostics@3@$$QEAP8453@EAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@78@@Z@Z @ 0x1800E9098
 * Callers:
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@QEAVCUserManager@Diagnostics@Microsoft@@P8456@EAAJPEAUIUserWatcher@System@3@PEAUIUserChangedEventArgs@83@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@@WRL@Microsoft@@$$QEBQEAVCUserManager@Diagnostics@3@$$QEAP8453@EAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@78@@Z@Z @ 0x1800E9020 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventA.c)
 * Callees:
 *     ??$Callback@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@VFtmBase@23@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VCUserManager@Diagnostics@3@PEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@78@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@@01@PEAVCUserManager@Diagnostics@1@P8341@EAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@67@@Z@Z @ 0x1800E8F04 (--$Callback@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAVUser.c)
 */

_QWORD *__fastcall wil::MakeAgileCallbackNoThrow<Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *>,Microsoft::Diagnostics::CUserManager * const,long (Microsoft::Diagnostics::CUserManager::*)(Windows::System::IUserWatcher *,Windows::System::IUserChangedEventArgs *)>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  Microsoft::WRL::Callback<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::Diagnostics::CUserManager,Windows::System::IUserWatcher *,Windows::System::IUserChangedEventArgs *>(
    a1,
    *a2,
    *a3);
  return a1;
}
