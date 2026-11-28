/*
 * XREFs of ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x1804EC140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x1804E09FC (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@QEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEBQEAVProjectCharmSession@@@Z @ 0x1804EA62C (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@QE.c)
 */

__int64 __fastcall ProjectCharmSession::Startup(ProjectCharmSession *this, unsigned __int8 a2)
{
  int DevicesCharmProjectionManagerInstance; // ebx
  _QWORD *v5; // rsi
  struct IAvailableMiracastDeviceEnumeratorListener *v7; // [rsp+30h] [rbp+8h] BYREF

  DevicesCharmProjectionManagerInstance = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, &WPP_01c2fa9b0da437bf044fec101af14541_Traceguids, a2);
  }
  *((_BYTE *)this + 104) = a2;
  v5 = (_QWORD *)((char *)this + 112);
  if ( !*((_QWORD *)this + 14) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
    DevicesCharmProjectionManagerInstance = GetDevicesCharmProjectionManagerInstance((struct IDevicesCharmProjectionManager **)this + 14);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
    DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 24LL))(*v5);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
    DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v5 + 40LL))(
                                              *v5,
                                              (char *)this + 8,
                                              (char *)this + 120);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
  }
  if ( !*((_QWORD *)this + 16) )
  {
    v7 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
    DevicesCharmProjectionManagerInstance = Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession * const>(
                                              (_QWORD *)this + 16,
                                              &v7);
  }
  if ( DevicesCharmProjectionManagerInstance < 0 )
LABEL_12:
    (*(void (__fastcall **)(ProjectCharmSession *))(*(_QWORD *)this + 32LL))(this);
  return (unsigned int)DevicesCharmProjectionManagerInstance;
}
