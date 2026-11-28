/*
 * XREFs of ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180200BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x18019AD2C (-IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1801F216C (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180200B68 (-_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::get_IsEnabled(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        bool *a2,
        __int64 a3,
        int a4)
{
  bool v5; // bl
  CloudDomainJoin::DataModel *v6; // rcx

  v5 = 0;
  if ( SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(this, (__int64)a2, a3, a4)
    && !IsOS_OS_DOMAINMEMBER() )
  {
    v5 = CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(v6) == 0;
  }
  *a2 = v5;
  return 0LL;
}
