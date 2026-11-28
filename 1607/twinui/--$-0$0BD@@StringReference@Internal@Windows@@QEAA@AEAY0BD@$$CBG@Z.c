/*
 * XREFs of ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x180156DE8
 * Callers:
 *     _dynamic_initializer_for__c_GameDVRConfigFolderName__ @ 0x180002510 (_dynamic_initializer_for__c_GameDVRConfigFolderName__.c)
 *     ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804DED00 (-ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@.c)
 *     ?GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@4@PEAI@Z @ 0x1804E2F2C (-GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEA.c)
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1804E3844 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1804F624C (-_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x12u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
