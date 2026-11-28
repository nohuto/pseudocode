/*
 * XREFs of ??$MakeAndInitialize@VCSwitchController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019AB84
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSwitchController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18019AB00 (-CreateInstance@-$SimpleClassFactory@VCSwitchController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveSessionIdleDetector@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006B0F0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceList@UII.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??0CSwitchController@@QEAA@XZ @ 0x1800E0A10 (--0CSwitchController@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISwitchController@@U?$InterfaceList@UIWindowlessActivationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180114DA8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UISwitchC.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A6D0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18016A6D0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A750 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchController,IUnknown>(CSwitchController **a1)
{
  CSwitchController *v2; // rbx
  CSwitchController *v3; // rax
  volatile int *v4; // rdx
  int CanCastTo; // edi
  _DWORD *v6; // rdx
  _DWORD *v8; // rdx
  _QWORD *v9; // r8
  _DWORD *v10; // r11
  _OWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CSwitchController *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = CSwitchController::CSwitchController(v3);
    v11[0] = *(_OWORD *)&SID_SwitchController.Revision;
    v11[1] = 0LL;
    CanCastTo = CImmersiveShellComponent::RegisterServiceInformation(
                  (CSwitchController *)((char *)v2 + 16),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v11,
                  1uLL);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(CSwitchController *))(*(_QWORD *)v2 + 8LL))(v2);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                      (__int64)v2,
                      v6,
                      a1);
        if ( CanCastTo < 0 )
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                        (__int64)v2 + 16,
                        v8,
                        v9);
        if ( CanCastTo >= 0
          || (CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                            (__int64)v2 + 64,
                            v10,
                            a1),
              CanCastTo >= 0) )
        {
          (*(void (__fastcall **)(CSwitchController *))(*(_QWORD *)*a1 + 8LL))(*a1);
        }
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleDetector,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v2,
      v4);
  return (unsigned int)CanCastTo;
}
