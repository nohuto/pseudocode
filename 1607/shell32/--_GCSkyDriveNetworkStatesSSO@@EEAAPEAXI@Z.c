/*
 * XREFs of ??_GCSkyDriveNetworkStatesSSO@@EEAAPEAXI@Z @ 0x180065410
 * Callers:
 *     ??_ECSkyDriveNetworkStatesSSO@@GBI@EAAPEAXI@Z @ 0x1801BC750 (--_ECSkyDriveNetworkStatesSSO@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CImpWorkerWndProc@@MEAA@XZ @ 0x180410648 (--1CImpWorkerWndProc@@MEAA@XZ.c)
 */

CSkyDriveNetworkStatesSSO *__fastcall CSkyDriveNetworkStatesSSO::`scalar deleting destructor'(
        CSkyDriveNetworkStatesSSO *this,
        char a2)
{
  *(_QWORD *)this = &CSkyDriveNetworkStatesSSO::`vftable'{for `IShellServiceObject'};
  *((_QWORD *)this + 1) = &CSkyDriveNetworkStatesSSO::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = &CSkyDriveNetworkStatesSSO::`vftable';
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 8);
  CImpWorkerWndProc::~CImpWorkerWndProc((CSkyDriveNetworkStatesSSO *)((char *)this + 24));
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
