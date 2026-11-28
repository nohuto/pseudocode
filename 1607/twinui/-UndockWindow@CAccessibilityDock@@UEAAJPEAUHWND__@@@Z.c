/*
 * XREFs of ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x18027B050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801D86F4 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18027928C (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180279334 (--1-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802795DC (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x18027A530 (-StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18027A5F4 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x18027B4C8 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::UndockWindow(CAccessibilityDock *this, HWND a2)
{
  int v4; // ebx
  __int64 v6[40]; // [rsp+20h] [rbp-168h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_UndockWindow_Start);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"UndockWindow");
  v6[0] = (__int64)&AccessibilityDockTelemetry::UndockWindow::`vftable';
  AccessibilityDockTelemetry::UndockWindow::StartActivity((AccessibilityDockTelemetry::UndockWindow *)v6);
  v4 = CAccessibilityDock::_s_WindowBelongsToCallingProcess(a2);
  if ( v4 >= 0 )
  {
    if ( *((HWND *)this + 5) == a2 )
    {
      v4 = 0;
      CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)((char *)this - 80));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
    }
    else
    {
      v4 = -2147023496;
    }
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v6, v4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_UndockWindow_Stop);
  v6[0] = (__int64)&AccessibilityDockTelemetry::UndockWindow::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
  return (unsigned int)v4;
}
