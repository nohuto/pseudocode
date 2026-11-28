/*
 * XREFs of ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x18019AD2C
 * Callers:
 *     ?CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ @ 0x1801986CC (-CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180199F60 (-GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019B6F0 (-get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019B8A0 (-get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180200BE0 (-get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(CloudDomainJoin::DataModel *this)
{
  char v1; // bl
  DWORD JoinInformation; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Buffer; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  Buffer = 0LL;
  v4 = 0;
  JoinInformation = NetGetJoinInformation(0LL, (LPWSTR *)&Buffer, (PNETSETUP_JOIN_STATUS)&v4);
  if ( !JoinInformation || JoinInformation == 50 )
  {
    if ( v4 != 3 && (int)GetDeviceJoinInfo(&v6) >= 0 && v6 )
    {
      v1 = 1;
      DsrFreeJoinInfo(v6);
    }
    NetApiBufferFree(Buffer);
  }
  return v1;
}
