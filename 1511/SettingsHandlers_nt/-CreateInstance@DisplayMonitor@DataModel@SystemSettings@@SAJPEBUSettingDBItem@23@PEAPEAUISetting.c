/*
 * XREFs of ?CreateInstance@DisplayMonitor@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D1C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001A370 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingItem@DataModel@SystemSettings@@U-_ea_18001A370.c)
 *     ??$CopyTo@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800B9110 (--$CopyTo@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VDisplayPendingWin8DpiChangeWarning@.c)
 *     ??$Make@VDisplayMonitor@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@12@XZ @ 0x1800D1810 (--$Make@VDisplayMonitor@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VDisplay.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayMonitor::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  volatile signed __int64 *v5; // rbx
  volatile signed __int64 *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::DisplayMonitor>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v7 + 8) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 9) = a1;
    v4 = Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning>::CopyTo<SystemSettings::DataModel::ISettingItem>(
           (__int64 *)&v7,
           a2);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v5);
  }
  return v4;
}
