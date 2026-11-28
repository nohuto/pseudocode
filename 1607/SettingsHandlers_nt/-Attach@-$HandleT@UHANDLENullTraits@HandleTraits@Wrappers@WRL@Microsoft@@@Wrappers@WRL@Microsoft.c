/*
 * XREFs of ?Attach@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x180056574
 * Callers:
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x18005BF90 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x18008EB00 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x180095640 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataMode.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1800A1270 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@System.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1800ED490 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@Data.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x18010AC10 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@Data.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCDisplayStringSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1801E2DE0 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCDisplayStringSetting@DataModel@SystemSettings@@@D.c)
 *     ?HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z @ 0x1802C3BF0 (-HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180056708 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Attach(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 != *(_QWORD *)(a1 + 8) )
  {
    result = Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close();
    *(_QWORD *)(a1 + 8) = a2;
  }
  return result;
}
