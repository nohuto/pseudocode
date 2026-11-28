/*
 * XREFs of ?DockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@IPEAUIAccessibilityDockingServiceCallback@@@Z @ 0x180279790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18027928C (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180279334 (--1-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802795DC (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x18027A2E4 (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18027A5F4 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

__int64 __fastcall CAccessibilityDock::DockWindow(
        HWND *this,
        HWND a2,
        HMONITOR a3,
        int a4,
        struct IAccessibilityDockingServiceCallback *a5)
{
  int v8; // edi
  bool v9; // zf
  HWND *v10; // r8
  HWND v11; // rcx
  HWND *v12; // r8
  HWND v14[2]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v15[40]; // [rsp+40h] [rbp-158h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_DockWindow_Start);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"DockWindow");
  v15[0] = &AccessibilityDockTelemetry::DockWindow::`vftable';
  AccessibilityDockTelemetry::DockWindow::StartActivity((AccessibilityDockTelemetry::DockWindow *)v15);
  if ( this[5] != a2 )
  {
    v8 = -2147467259;
    goto LABEL_25;
  }
  v8 = 0;
  v9 = *((_DWORD *)this + 12) == a4;
  *((_DWORD *)this + 12) = a4;
  if ( v9 )
    goto LABEL_20;
  if ( *((_DWORD *)this + 18)
    || (v8 = (*(__int64 (__fastcall **)(HWND, __int64, char *))(*(_QWORD *)this[8] + 56LL))(
               this[8],
               2LL,
               (char *)this + 92),
        v8 >= 0)
    && (this == (HWND *)80 ? (v10 = 0LL) : (v10 = this - 2),
        v8 = (*(__int64 (__fastcall **)(HWND, __int64, HWND *, char *))(*(_QWORD *)this[8] + 24LL))(
               this[8],
               2LL,
               v10,
               (char *)this + 72),
        v8 >= 0) )
  {
    if ( !*((_DWORD *)this + 22) )
    {
      v11 = this[10];
      if ( v11 )
      {
        if ( this == (HWND *)80 )
          v12 = 0LL;
        else
          v12 = this - 2;
        v8 = (*(__int64 (__fastcall **)(HWND, __int64, HWND *))(*(_QWORD *)v11 + 24LL))(v11, 2LL, v12);
      }
    }
    if ( v8 >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Invalidate, 4);
LABEL_20:
      if ( this[7] != (HWND)a5 )
      {
        if ( a5 )
          (*(void (__fastcall **)(struct IAccessibilityDockingServiceCallback *))(*(_QWORD *)a5 + 8LL))(a5);
        v14[0] = this[7];
        this[7] = (HWND)a5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      }
    }
  }
LABEL_25:
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v15,
    (unsigned int)v8);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_DockWindow_Stop);
  v15[0] = &AccessibilityDockTelemetry::DockWindow::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
  return (unsigned int)v8;
}
