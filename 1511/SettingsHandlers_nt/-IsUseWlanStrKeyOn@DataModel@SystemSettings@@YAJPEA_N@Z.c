/*
 * XREFs of ?IsUseWlanStrKeyOn@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x18009507C
 * Callers:
 *     ??0CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180089B38 (--0CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiPaidConnectSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180089E48 (--0WiFiPaidConnectSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiPaidDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x18008A03C (--0WiFiPaidDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiRandomizationDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x18008A298 (--0WiFiRandomizationDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiSenseConnectSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008A444 (--0WiFiSenseConnectSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiSenseDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x18008A630 (--0WiFiSenseDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiSenseFriendSharingDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x18008A7C8 (--0WiFiSenseFriendSharingDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@QEAA@PEAUIWiFiSocialNetwork@@@Z @ 0x18008AD24 (--0WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@QEAA@PEAUIWiFiSocialNetwork@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::IsUseWlanStrKeyOn(SystemSettings::DataModel *this, bool *a2)
{
  int v4; // [rsp+50h] [rbp+8h] BYREF
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  *(_BYTE *)this = 0;
  v5 = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network",
          L"WiFiToWlan",
          0x10u,
          0LL,
          &v4,
          &v5)
    && v4 == 1 )
  {
    *(_BYTE *)this = 1;
  }
  return 0LL;
}
