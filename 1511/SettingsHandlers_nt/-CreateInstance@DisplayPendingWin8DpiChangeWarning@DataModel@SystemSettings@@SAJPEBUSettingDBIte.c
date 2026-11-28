/*
 * XREFs of ?CreateInstance@DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BF8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001A370 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingItem@DataModel@SystemSettings@@U-_ea_18001A370.c)
 *     ??$CopyTo@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800B9110 (--$CopyTo@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VDisplayPendingWin8DpiChangeWarning@.c)
 *     ??$Make@VDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@@12@XZ @ 0x1800BA458 (--$Make@VDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  volatile signed __int64 *v5; // rax
  volatile signed __int64 *v6; // rcx
  volatile signed __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning>(&v8);
  v5 = v8;
  if ( v8 )
  {
    if ( a1 )
    {
      *((_QWORD *)v8 + 8) = *((_QWORD *)a1 + 5);
      v5 = v8;
    }
    *((_QWORD *)v5 + 9) = a1;
    v4 = Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning>::CopyTo<SystemSettings::DataModel::ISettingItem>(
           (__int64 *)&v8,
           a2);
  }
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v6);
  }
  return v4;
}
