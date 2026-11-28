/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18001A4DC
 * Callers:
 *     ?QueryInterface@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001A440 (-QueryInterface@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAP.c)
 *     ??$CopyTo@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800B9110 (--$CopyTo@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VDisplayPendingWin8DpiChangeWarning@.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D1764 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VDisplayMonitor@DataModel@SystemSettings.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180005810 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001A550 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
        __int64 a1,
        const struct _GUID *a2)
{
  const struct _GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  const struct _GUID *v6; // rcx
  void **v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  const struct _GUID *v10; // r10

  if ( InlineIsEqualGUID(a2, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_00000038_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v6, &GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e) )
    {
      *v7 = (void *)v9;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v9 + 8), v10, v7);
    }
    return v8;
  }
}
