/*
 * XREFs of ??1CNowPlayingSessionInfo@@UEAA@XZ @ 0x1805B32B8
 * Callers:
 *     ??_ECNowPlayingSessionInfo@@UEAAPEAXI@Z @ 0x1805B3350 (--_ECNowPlayingSessionInfo@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 */

void __fastcall CNowPlayingSessionInfo::~CNowPlayingSessionInfo(CNowPlayingSessionInfo *this)
{
  int v2; // [rsp+20h] [rbp-18h]

  *(_QWORD *)this = &CNowPlayingSessionInfo::`vftable'{for `INowPlayingSessionInfo'};
  *((_QWORD *)this + 1) = &CNowPlayingSessionInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v2 = *((_DWORD *)this + 18);
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_5d4d2d5a70bf3e121392402a9377f158_Traceguids,
      *((_QWORD *)this + 8),
      v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>((__int64)this + 8);
}
