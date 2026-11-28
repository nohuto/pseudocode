/*
 * XREFs of ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x1801CB1CC
 * Callers:
 *     ?CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ @ 0x1801C9448 (-CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CA440 (-GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CWorkAccessHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CB6B0 (-get_Description@CWorkAccessHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CBA50 (-get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CBC00 (-get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180235430 (-get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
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
