/*
 * XREFs of ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x1801A4BC0
 * Callers:
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A4F30 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D7F4C (-IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?InitializeFromString@CBranchListJsonDescriptor@@QEAAJPEBG@Z @ 0x1801E67CC (-InitializeFromString@CBranchListJsonDescriptor@@QEAAJPEBG@Z.c)
 *     ?InitializeFromString@RingsListJsonDescriptor@@QEAAJPEBG@Z @ 0x1801E6ACC (-InitializeFromString@RingsListJsonDescriptor@@QEAAJPEBG@Z.c)
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801F8F8C (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
