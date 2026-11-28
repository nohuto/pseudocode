/*
 * XREFs of ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x180049F28
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Initialization_::_1_::dtor$0 @ 0x180044D06 (_SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Initialization_--_1_--dtor$0.c)
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180067240 (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CActionSetting::_InvokeInternal_::_1_::dtor$0 @ 0x1800673C9 (_SystemSettings--DataModel--CActionSetting--_InvokeInternal_--_1_--dtor$0.c)
 *     ?_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180067AFC (-_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 *     _SystemSettings::DataModel::CDataSetting::_SetValue_::_1_::dtor$0 @ 0x180067C81 (_SystemSettings--DataModel--CDataSetting--_SetValue_--_1_--dtor$0.c)
 *     ?_Initialization@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ @ 0x18015D794 (-_Initialization@-$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Initialization_::_1_::dtor$0 @ 0x18015D88F (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_18015D88F.c)
 *     ?_Initialization@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18018073C (-_Initialization@-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Initialization_::_1_::dtor$0 @ 0x180180837 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceN_ea_180180837.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A35E0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Initialization_::_1_::dtor$0 @ 0x1801A36DB (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting-_ea_1801A36DB.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit(
        SystemSettings::DataModel::CAutoWinRtInit *this,
        __int64 a2)
{
  if ( *(_BYTE *)this )
  {
    RoUninitialize(this, a2);
    *(_BYTE *)this = 0;
  }
  if ( *((_BYTE *)this + 1) )
  {
    CoUninitialize();
    *((_BYTE *)this + 1) = 0;
  }
}
