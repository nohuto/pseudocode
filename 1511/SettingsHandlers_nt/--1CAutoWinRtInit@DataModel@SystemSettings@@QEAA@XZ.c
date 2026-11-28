/*
 * XREFs of ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x18001A94C
 * Callers:
 *     ?_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18001A004 (-_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18001ABA0 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18002F018 (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180083558 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_int_::_Initialization_::_1_::dtor$0 @ 0x180083646 (_SystemSettings--DataModel--CSingletonHelper_unsigned_int_--_Initialization_--_1_--dtor$0.c)
 *     ?DoGenericAsyncWork@CUserList@DataModel@SystemSettings@@MEAAXXZ @ 0x1801D91F0 (-DoGenericAsyncWork@CUserList@DataModel@SystemSettings@@MEAAXXZ.c)
 *     _SystemSettings::DataModel::CUserList::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1801D925F (_SystemSettings--DataModel--CUserList--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     ?DoGenericAsyncWork@CExclusionsList@DataModel@SystemSettings@@MEAAXXZ @ 0x1801FC990 (-DoGenericAsyncWork@CExclusionsList@DataModel@SystemSettings@@MEAAXXZ.c)
 *     _SystemSettings::DataModel::CExclusionsList::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1801FCA01 (_SystemSettings--DataModel--CExclusionsList--DoGenericAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit(
        SystemSettings::DataModel::CAutoWinRtInit *this)
{
  if ( *(_BYTE *)this )
  {
    RoUninitialize();
    *(_BYTE *)this = 0;
  }
  if ( *((_BYTE *)this + 1) )
  {
    CoUninitialize();
    *((_BYTE *)this + 1) = 0;
  }
}
