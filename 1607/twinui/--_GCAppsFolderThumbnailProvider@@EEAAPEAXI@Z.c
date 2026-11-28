/*
 * XREFs of ??_GCAppsFolderThumbnailProvider@@EEAAPEAXI@Z @ 0x180062830
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIExtractIconW@@U?$InterfaceList@UIExtractImage@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180064460 (-Release@-$RuntimeClass@U-$InterfaceList@UIThumbnailProvider@@U-$InterfaceList@UIInitializeWithI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_ECThumbnailAndIconExtractorClassic@@UEAAPEAXI@Z @ 0x180064920 (--_ECThumbnailAndIconExtractorClassic@@UEAAPEAXI@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CAppsFolderThumbnailProvider *__fastcall CAppsFolderThumbnailProvider::`scalar deleting destructor'(
        CAppsFolderThumbnailProvider *this,
        char a2)
{
  CThumbnailAndIconExtractorClassic *v4; // rcx
  void *(__fastcall *v5)(CThumbnailAndIconExtractorClassic *__hidden, unsigned int); // rax

  *(_QWORD *)this = &CAppsFolderThumbnailProvider::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 1) = &CAppsFolderThumbnailProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CAppsFolderThumbnailProvider::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 3) = &CAppsFolderThumbnailProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>,1,0>'};
  v4 = (CThumbnailAndIconExtractorClassic *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    v5 = **(void *(__fastcall ***)(CThumbnailAndIconExtractorClassic *__hidden, unsigned int))v4;
    if ( v5 == CThumbnailAndIconExtractorClassic::`vector deleting destructor' )
      CThumbnailAndIconExtractorClassic::`vector deleting destructor'(v4, 1u);
    else
      v5(v4, 1u);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((char *)this + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
