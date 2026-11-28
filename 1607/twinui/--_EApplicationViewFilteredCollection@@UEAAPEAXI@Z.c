/*
 * XREFs of ??_EApplicationViewFilteredCollection@@UEAAPEAXI@Z @ 0x180035750
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VApplicationViewCollectionBase@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIApplicationViewVisibilityDebouncedNotificationService@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180062940 (-Release@-$RuntimeClass@U-$InterfaceList@VApplicationViewCollectionBase@@U-$InterfaceList@UIAppl.c)
 * Callees:
 *     ?Unregister@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800352B0 (-Unregister@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicati.c)
 *     ?InternalRelease@?$ComPtr@VApplicationViewCollectionRegistration@@@WRL@Microsoft@@IEAAKXZ @ 0x1800353C0 (-InternalRelease@-$ComPtr@VApplicationViewCollectionRegistration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CCoSimpleArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180035C8C (--1-$CCoSimpleArray@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CSimpleArrayStand.c)
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180035CF4 (--1CGITRegistrationList@@QEAA@XZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009E9D4 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 */

ApplicationViewFilteredCollection *__fastcall ApplicationViewFilteredCollection::`vector deleting destructor'(
        ApplicationViewFilteredCollection *this,
        char a2)
{
  CGITRegistrationList::~CGITRegistrationList((ApplicationViewFilteredCollection *)((char *)this + 112));
  EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Unregister((__int64)this + 96);
  Microsoft::WRL::ComPtr<ApplicationViewCollectionRegistration>::InternalRelease((__int64 *)this + 13);
  CCoSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>>((char *)this + 64);
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((char *)this + 56);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>((char *)this + 24);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
