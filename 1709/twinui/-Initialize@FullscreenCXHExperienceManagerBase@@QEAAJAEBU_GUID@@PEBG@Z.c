/*
 * XREFs of ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18006CE34
 * Callers:
 *     ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ @ 0x1800678C4 (-RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180091BC0 (--$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18006D664 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18008156C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::Initialize(
        FullscreenCXHExperienceManagerBase *this,
        const _GUID *serviceID,
        const wchar_t *experienceId)
{
  HANDLE EventW; // rsi
  Microsoft::WRL::Details::Dummy v6; // r8
  HRESULT v7; // ebx
  __int128 v8; // xmm0
  unsigned int v10; // edx
  _BYTE strRef[32]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-30h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)strRef = experienceId;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( EventW != this->m_quitEvent.handle_ )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(&this->m_quitEvent);
    this->m_quitEvent.handle_ = EventW;
  }
  v7 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
         &this->m_experienceId,
         (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)strRef,
         v6);
  if ( v7 < 0 )
  {
    v10 = 19;
  }
  else
  {
    v8 = (__int128)*serviceID;
    v12 = 0LL;
    *(_OWORD *)&strRef[16] = v8;
    v13 = 0LL;
    v7 = CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
           (__int64)&strRef[16],
           1uLL);
    if ( v7 >= 0 )
      return 0LL;
    v10 = 20;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    v7);
  return (unsigned int)v7;
}
