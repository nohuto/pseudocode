/*
 * XREFs of ??1CSyncStatusHandler@@EEAA@XZ @ 0x1800301B0
 * Callers:
 *     ??_GCSyncStatusHandler@@EEAAPEAXI@Z @ 0x180030000 (--_GCSyncStatusHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncIntegrationManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180032364 (-InternalRelease@-$ComPtr@UISyncIntegrationManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSyncStatusHandler::~CSyncStatusHandler(CSyncStatusHandler *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CSyncStatusHandler::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CSyncStatusHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
    CoTaskMemFree(v2);
  Microsoft::WRL::ComPtr<ISyncIntegrationManager>::InternalRelease((char *)this + 24);
  *((_DWORD *)this + 5) = -1073741823;
}
