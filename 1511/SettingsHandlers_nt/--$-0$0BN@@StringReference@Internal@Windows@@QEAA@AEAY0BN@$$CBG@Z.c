/*
 * XREFs of ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x18017900C
 * Callers:
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801792B0 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?InitializeFromString@CBranchListJsonDescriptor@@QEAAJPEBG@Z @ 0x1801BB42C (-InitializeFromString@CBranchListJsonDescriptor@@QEAAJPEBG@Z.c)
 *     ?InitializeFromString@RingsListJsonDescriptor@@QEAAJPEBG@Z @ 0x1801BB750 (-InitializeFromString@RingsListJsonDescriptor@@QEAAJPEBG@Z.c)
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801CBB50 (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
