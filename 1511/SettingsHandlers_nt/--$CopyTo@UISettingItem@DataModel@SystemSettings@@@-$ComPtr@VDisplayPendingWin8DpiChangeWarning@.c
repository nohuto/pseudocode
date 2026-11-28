/*
 * XREFs of ??$CopyTo@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800B9110
 * Callers:
 *     ?CreateInstance@DisplayDPIOverride@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BF770 (-CreateInstance@DisplayDPIOverride@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISet.c)
 *     ?CreateInstance@DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BF8E0 (-CreateInstance@DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@SAJPEBUSettingDBIte.c)
 *     ?CreateInstance@DisplayAutoBrightness@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800CD650 (-CreateInstance@DisplayAutoBrightness@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 *     ?CreateInstance@DisplayBrightness@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800CD6F0 (-CreateInstance@DisplayBrightness@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISett.c)
 *     ?CreateInstance@DisplayRotationLockQuickAction@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800CEE40 (-CreateInstance@DisplayRotationLockQuickAction@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23.c)
 *     ?CreateInstance@DisplayRotationLockSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800CEEE0 (-CreateInstance@DisplayRotationLockSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 *     ?CreateInstance@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800CFF40 (-CreateInstance@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 *     ?CreateInstance@DisplayScalingOverride@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800CFFE0 (-CreateInstance@DisplayScalingOverride@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 *     ?CreateInstance@DisplayScalingSignoutWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D0080 (-CreateInstance@DisplayScalingSignoutWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@P.c)
 *     ?CreateInstance@DisplayMonitor@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D1C90 (-CreateInstance@DisplayMonitor@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISetting.c)
 *     ?CreateInstance@DisplayMonitorCollection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D1D10 (-CreateInstance@DisplayMonitorCollection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPE.c)
 *     ?CreateInstance@CFlightsMusRingSlider@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801B98D0 (-CreateInstance@CFlightsMusRingSlider@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180005810 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18001A4DC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UISetting.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning>::CopyTo<SystemSettings::DataModel::ISettingItem>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rdi
  const struct _GUID *v3; // rcx
  __int64 *v4; // r8
  const struct _GUID *v5; // rcx
  int CanCastTo; // esi
  _QWORD *v7; // r8

  v2 = *a1;
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                  v2,
                  v5);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)CanCastTo;
}
