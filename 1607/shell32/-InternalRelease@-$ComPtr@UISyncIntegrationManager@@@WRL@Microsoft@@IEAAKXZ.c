/*
 * XREFs of ?InternalRelease@?$ComPtr@UISyncIntegrationManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180032364
 * Callers:
 *     ?Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x180030040 (-Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ??1CSyncStatusHandler@@EEAA@XZ @ 0x1800301B0 (--1CSyncStatusHandler@@EEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISyncIntegrationManager@@U?$InterfaceList@UISyncIntegrationManagerPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F4390 (-Release@-$RuntimeClass@U-$InterfaceList@UISyncIntegrationManager@@U-$InterfaceList@UISyncIntegr.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISyncIntegrationManager>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncIntegrationManager,Microsoft::WRL::Details::InterfaceList<ISyncIntegrationManagerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncIntegrationManager,Microsoft::WRL::Details::InterfaceList<ISyncIntegrationManagerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
