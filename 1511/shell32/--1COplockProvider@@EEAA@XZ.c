/*
 * XREFs of ??1COplockProvider@@EEAA@XZ @ 0x180518F74
 * Callers:
 *     ??_ECOplockProvider@@EEAAPEAXI@Z @ 0x180518FD0 (--_ECOplockProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RelinquishOplock@COplockProvider@@UEAAJXZ @ 0x180519220 (-RelinquishOplock@COplockProvider@@UEAAJXZ.c)
 */

void __fastcall COplockProvider::~COplockProvider(COplockProvider *this)
{
  _TP_WAIT *v2; // rcx

  *(_QWORD *)this = &COplockProvider::`vftable'{for `IOplockProvider'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IOplockProvider,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  COplockProvider::RelinquishOplock(this);
  v2 = (_TP_WAIT *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    CloseThreadpoolWait(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 3);
}
