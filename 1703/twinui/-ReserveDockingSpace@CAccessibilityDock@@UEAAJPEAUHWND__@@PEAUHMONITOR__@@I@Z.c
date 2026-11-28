/*
 * XREFs of ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x18018EC70
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18018E008 (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18018E094 (--1-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18018E29C (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x18018E640 (-GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z.c)
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ @ 0x18018EF90 (-StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18018F138 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x180190020 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::ReserveDockingSpace(
        CAccessibilityDock *this,
        HWND__ *hwnd,
        HMONITOR__ *hMonitor,
        unsigned int cyRequested)
{
  HRESULT AvailableSize; // ebx
  signed int LastError; // eax
  ZBID zbidHwnd; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int uMaxHeight; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int uFixedWidth; // [rsp+28h] [rbp-D8h] BYREF
  AccessibilityDockTelemetry::ReserveDockingSpace activity; // [rsp+30h] [rbp-D0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_ReserveDockingSpace_Start);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ReserveDockingSpace",
    (bool)hMonitor);
  activity.__vftable = (AccessibilityDockTelemetry::ReserveDockingSpace_vtbl *)AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  AccessibilityDockTelemetry::ReserveDockingSpace::StartActivity(&activity);
  AvailableSize = hwnd == 0LL ? 0x80004005 : 0;
  if ( hwnd )
  {
    if ( (unsigned int)GetWindowBand(hwnd, &zbidHwnd) )
      goto LABEL_8;
    LastError = GetLastError();
    AvailableSize = LastError;
    if ( LastError > 0 )
      AvailableSize = (unsigned __int16)LastError | 0x80070000;
    if ( AvailableSize >= 0 )
    {
LABEL_8:
      if ( zbidHwnd == ZBID_UIACCESS )
      {
        AvailableSize = CAccessibilityDock::_s_WindowBelongsToCallingProcess(hwnd);
        if ( AvailableSize >= 0 )
        {
          if ( !this->_rgPublish._celem || (HWND__ *)this->_rgPublish._celem == hwnd )
          {
            AvailableSize = CAccessibilityDock::GetAvailableSize(this, hMonitor, &uFixedWidth, &uMaxHeight);
            if ( AvailableSize >= 0 )
            {
              if ( cyRequested > uMaxHeight )
              {
                AvailableSize = -2144927184;
              }
              else
              {
                AvailableSize = 0;
                this->_rgPublish._celem = (unsigned __int64)hwnd;
              }
            }
          }
          else
          {
            AvailableSize = -2144927183;
          }
        }
      }
      else
      {
        AvailableSize = -2147024891;
      }
    }
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    AvailableSize);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_ReserveDockingSpace_Stop);
  activity.__vftable = (AccessibilityDockTelemetry::ReserveDockingSpace_vtbl *)AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return (unsigned int)AvailableSize;
}
