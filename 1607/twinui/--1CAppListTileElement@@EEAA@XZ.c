/*
 * XREFs of ??1CAppListTileElement@@EEAA@XZ @ 0x1803F5FA4
 * Callers:
 *     ??_ECAppListTileElement@@EEAAPEAXI@Z @ 0x1803F6160 (--_ECAppListTileElement@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180030C4C (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18028A870 (-Release@-$RuntimeClass@U-$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1802B9690 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIGestureClient@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E8930 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UIG_ea_1803E8930.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIDirectManipulationViewportEventHandler@@U?$InterfaceList@UIGestureProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803F7000 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UID_ea_1803F7000.c)
 */

void __fastcall CAppListTileElement::~CAppListTileElement(CAppListTileElement *this)
{
  shell::TaskScheduler *v2; // rcx
  volatile int *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  *(_QWORD *)this = &CAppListTileElement::`vftable'{for `CElementWithProxy<DirectUI::TouchButton>'};
  *((_QWORD *)this + 47) = &CAppListTileElement::`vftable'{for `IBaseTileElement'};
  v2 = (shell::TaskScheduler *)*((_QWORD *)this + 55);
  *((_QWORD *)this + 55) = 0LL;
  if ( v2 )
    shell::TaskScheduler::`scalar deleting destructor'(v2);
  CoTaskMemFree(*((LPVOID *)this + 54));
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)this + 53);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 52);
  v4 = *((_QWORD *)this + 51);
  if ( v4 )
  {
    *((_QWORD *)this + 51) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v3);
  }
  v5 = *((_QWORD *)this + 50);
  if ( v5 )
  {
    *((_QWORD *)this + 50) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 49);
  if ( v6 )
  {
    *((_QWORD *)this + 49) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::InterfaceList<IGestureProvider,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
  }
  v7 = *((_QWORD *)this + 48);
  if ( v7 )
  {
    *((_QWORD *)this + 48) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v3);
  }
  CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>((CSafeElementProxy **)this);
}
