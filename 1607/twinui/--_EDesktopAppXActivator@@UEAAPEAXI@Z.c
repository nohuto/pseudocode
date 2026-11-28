/*
 * XREFs of ??_EDesktopAppXActivator@@UEAAPEAXI@Z @ 0x18015E860
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDesktopAppXActivator@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015E7F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDesktopAppXActivator@@U-$InterfaceList@VCWRLObjectWit.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180073D8C (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 */

DesktopAppXActivator *__fastcall DesktopAppXActivator::`vector deleting destructor'(
        DesktopAppXActivator *this,
        char a2)
{
  *((_DWORD *)this + 17) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((DesktopAppXActivator *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
