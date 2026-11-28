/*
 * XREFs of ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18056CD80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIXamlLauncherState@@U?$InterfaceList@UIImmersiveLauncherCortana@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18034F6A0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIXam_ea_18034F6A0.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIXamlLauncherState@@U?$InterfaceList@UIImmersiveLauncherCortana@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18034F73C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIXamlLaun.c)
 *     WPP_SF_dS @ 0x1804EA1D8 (WPP_SF_dS_ea_1804EA1D8.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180568100 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTaskWithDelay@V_lambda_61c49483325dff09224f8744cb10d8ac_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_61c49483325dff09224f8744cb10d8ac_@@@Z @ 0x18056C4E4 (--$QueueTaskWithDelay@V_lambda_61c49483325dff09224f8744cb10d8ac_@@@ComTaskPool@Internal@Windows@.c)
 *     _lambda_61c49483325dff09224f8744cb10d8ac_::__lambda_61c49483325dff09224f8744cb10d8ac_ @ 0x18056C894 (_lambda_61c49483325dff09224f8744cb10d8ac_--__lambda_61c49483325dff09224f8744cb10d8ac_.c)
 *     ?_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z @ 0x18056DBF0 (-_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CPrivacyUIController::ApplicationChanged(CPrivacyUIController *a1, _QWORD *a2, int a3)
{
  int v6; // edi
  __int64 v7; // rax
  volatile int *v8; // rdx
  DWORD v9; // edi
  __int64 v10; // rcx
  char *v11; // r8
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v14; // [rsp+38h] [rbp-38h] BYREF
  CPrivacyUIController *v15; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD *v17; // [rsp+60h] [rbp-10h] BYREF
  int v18; // [rsp+A0h] [rbp+30h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, &WPP_5118353196d9333f8bea7035656e2482_Traceguids);
  }
  if ( ((a3 - 6) & 0xFFFFFFF7) != 0 )
  {
    return 0;
  }
  else
  {
    v7 = *a2;
    pv = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID *))(v7 + 32))(a2, &pv);
    if ( v6 >= 0 )
    {
      v18 = 0;
      CPrivacyUIController::_IsMediaBackgroundCapable(a1, (const unsigned __int16 *)pv, &v18);
      v9 = 3000;
      if ( v18 == 1 )
        v9 = 500;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          &WPP_5118353196d9333f8bea7035656e2482_Traceguids,
          v9,
          (const wchar_t *)pv);
      }
      v15 = a1;
      if ( a1 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IXamlLauncherState,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherCortana,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
          (__int64)a1,
          v8);
      v14 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v14);
      v16[0] = pv;
      v16[1] = a1;
      v16[2] = a1;
      if ( a1 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IXamlLauncherState,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherCortana,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((__int64)a1);
      v17 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
      v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_61c49483325dff09224f8744cb10d8ac_>(
             v10,
             v9,
             v11,
             v16);
      lambda_61c49483325dff09224f8744cb10d8ac_::__lambda_61c49483325dff09224f8744cb10d8ac_((__int64)v16);
      if ( v6 < 0 )
        CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile int **)&v15);
    }
  }
  return (unsigned int)v6;
}
