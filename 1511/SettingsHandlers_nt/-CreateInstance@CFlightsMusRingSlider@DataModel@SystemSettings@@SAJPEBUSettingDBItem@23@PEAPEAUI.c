/*
 * XREFs of ?CreateInstance@CFlightsMusRingSlider@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801B98D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001A370 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingItem@DataModel@SystemSettings@@U-_ea_18001A370.c)
 *     ??$CopyTo@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800B9110 (--$CopyTo@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VDisplayPendingWin8DpiChangeWarning@.c)
 *     ??0CFlightsMusRingSlider@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B9534 (--0CFlightsMusRingSlider@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CFlightsMusRingSlider *v5; // rax
  SystemSettings::DataModel::CFlightsMusRingSlider *v6; // rax
  volatile signed __int64 *v7; // rbx
  SystemSettings::DataModel::CFlightsMusRingSlider *v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CFlightsMusRingSlider *)operator new(
                                                             0x3E8uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CFlightsMusRingSlider::CFlightsMusRingSlider(v5);
    v9 = v6;
    v7 = (volatile signed __int64 *)v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 8) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 9) = a1;
      v4 = Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning>::CopyTo<SystemSettings::DataModel::ISettingItem>(
             (__int64 *)&v9,
             a2);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v7);
    }
  }
  return v4;
}
