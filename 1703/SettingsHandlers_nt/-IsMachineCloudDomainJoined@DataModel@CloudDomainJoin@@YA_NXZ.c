/*
 * XREFs of ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x1801C457C
 * Callers:
 *     ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4180 (-GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CWorkAccessHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4C10 (-get_Description@CWorkAccessHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4E70 (-get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4ED0 (-get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4F30 (-get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E7920 (-get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(CloudDomainJoin::DataModel *this)
{
  DWORD JoinInformation; // eax
  int IsDeviceJoined; // eax
  int v3; // ecx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF
  LPVOID Buffer; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  Buffer = 0LL;
  v6 = 0;
  JoinInformation = NetGetJoinInformation(0LL, (LPWSTR *)&Buffer, (PNETSETUP_JOIN_STATUS)&v6);
  if ( !JoinInformation || JoinInformation == 50 )
  {
    if ( v6 != 3 )
    {
      IsDeviceJoined = DsrIsDeviceJoined(&v5, 0LL);
      v3 = v5;
      if ( IsDeviceJoined < 0 )
        v3 = 0;
      v5 = v3;
    }
    NetApiBufferFree(Buffer);
  }
  return v5 != 0;
}
