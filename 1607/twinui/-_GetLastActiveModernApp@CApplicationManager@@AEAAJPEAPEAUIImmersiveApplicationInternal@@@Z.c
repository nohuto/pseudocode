/*
 * XREFs of ?_GetLastActiveModernApp@CApplicationManager@@AEAAJPEAPEAUIImmersiveApplicationInternal@@@Z @ 0x18000D4C8
 * Callers:
 *     ?_GetLastActiveModernWindowForActivation@CApplicationManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18000D398 (-_GetLastActiveModernWindowForActivation@CApplicationManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_GetLastActiveModernTimestamp@CApplicationManager@@AEAAJPEAU_FILETIME@@@Z @ 0x18000D440 (-_GetLastActiveModernTimestamp@CApplicationManager@@AEAAJPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180025074 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     ?GetApplicationState@CImmersiveApp@@UEBA?AW4IMM_APP_STATE@@XZ @ 0x180097580 (-GetApplicationState@CImmersiveApp@@UEBA-AW4IMM_APP_STATE@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::_GetLastActiveModernApp(
        CApplicationManager *this,
        struct IImmersiveApplicationInternal **a2)
{
  struct IImmersiveApplicationInternal *v4; // rbx
  unsigned __int64 v5; // rbp
  unsigned __int64 i; // rdi
  __int64 v7; // rsi
  __int64 (__fastcall *v8)(__int64); // rax
  char ApplicationState; // al
  struct IImmersiveApplicationInternal *v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v11 = 0LL;
  v5 = *((_QWORD *)this + 72);
  for ( i = 0LL; i < v5; ++i )
  {
    v7 = *(_QWORD *)(*((_QWORD *)this + 71) + 8 * i);
    v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 280LL);
    if ( v8 == CImmersiveApp::GetApplicationState )
      ApplicationState = CImmersiveApp::GetApplicationState(v7);
    else
      ApplicationState = v8(v7);
    if ( (ApplicationState & 4) != 0 )
    {
      Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::operator=(&v11, v7);
      v4 = v11;
      if ( v11 )
        break;
    }
  }
  v11 = 0LL;
  *a2 = v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v4 == 0LL ? 0x80070490 : 0;
}
