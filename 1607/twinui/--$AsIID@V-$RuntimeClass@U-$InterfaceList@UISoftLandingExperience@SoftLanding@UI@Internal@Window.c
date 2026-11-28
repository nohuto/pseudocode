/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800E179C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E16B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@.c)
 *     ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801635DC (--$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@@Details@W.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UILauncherOptions@System@Windows@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherOptions3@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E1750 (-AddRef@-$RuntimeClass@U-$InterfaceList@UILauncherOptions@System@Windows@@U-$InterfaceList@UILau.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::SoftLanding::ISoftLandingExperience,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // r10
  const GUID *v4; // rcx
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  const GUID *v10; // r9
  __int64 v11; // r10
  const GUID *v12; // rcx
  __int64 v13; // r11
  __int64 v14; // r11
  int v15; // ebx
  __int64 v16; // r10
  __int64 (__fastcall *v18)(__int64); // rax

  *a3 = 0LL;
  v3 = a1;
  if ( (*(_DWORD *)a2
     || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
     || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
     || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && !InlineIsEqualGUID((const GUID *)a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_f667b6f7_7bb8_4c98_a7de_574cee3e98a1)
      || InlineIsEqualGUID(v5, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v6 = v7;
      v15 = 0;
LABEL_14:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
      return (unsigned int)v15;
    }
    if ( InlineIsEqualGUID(v8, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v6 = v11;
    }
    else if ( InlineIsEqualGUID(v9, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *v6 = v13;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        v15 = -2147467262;
LABEL_9:
        if ( v15 < 0 )
        {
          if ( InlineIsEqualGUID(v10, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
          {
            v15 = 0;
            *v6 = v16 + 80;
          }
          else
          {
            v15 = -2147467262;
          }
          if ( v15 < 0 )
            return (unsigned int)v15;
        }
        goto LABEL_14;
      }
      *v6 = v14 + 8;
    }
    v15 = 0;
    goto LABEL_9;
  }
  *a3 = v3;
  v18 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL);
  if ( v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions3,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions3,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef(v3);
  else
    v18(v3);
  return 0LL;
}
