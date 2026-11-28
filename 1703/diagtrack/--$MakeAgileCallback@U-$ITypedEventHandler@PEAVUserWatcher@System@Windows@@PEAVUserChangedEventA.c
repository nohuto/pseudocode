/*
 * XREFs of ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@QEAVCUserManager@Diagnostics@Microsoft@@P8456@EAAJPEAUIUserWatcher@System@3@PEAUIUserChangedEventArgs@83@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@@WRL@Microsoft@@$$QEBQEAVCUserManager@Diagnostics@3@$$QEAP8453@EAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@78@@Z@Z @ 0x1800E9020
 * Callers:
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003EECC (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800D6CF8 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$MakeAgileCallbackNoThrow@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@QEAVCUserManager@Diagnostics@Microsoft@@P8456@EAAJPEAUIUserWatcher@System@3@PEAUIUserChangedEventArgs@83@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@@WRL@Microsoft@@$$QEBQEAVCUserManager@Diagnostics@3@$$QEAP8453@EAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@78@@Z@Z @ 0x1800E9098 (--$MakeAgileCallbackNoThrow@U-$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChange.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *>,Microsoft::Diagnostics::CUserManager * const,long (Microsoft::Diagnostics::CUserManager::*)(Windows::System::IUserWatcher *,Windows::System::IUserChangedEventArgs *)>(
        _QWORD *a1,
        __int64 a2)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::MakeAgileCallbackNoThrow<Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *>,Microsoft::Diagnostics::CUserManager * const,long (Microsoft::Diagnostics::CUserManager::*)(Windows::System::IUserWatcher *,Windows::System::IUserChangedEventArgs *)>(
    a1,
    a2);
  if ( !*a1 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, (void *)0x4E, (__int64)"internal\\sdk\\inc\\wil\\wrl.h", v3);
    __debugbreak();
  }
  return a1;
}
