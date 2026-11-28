/*
 * XREFs of ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x18004D55C
 * Callers:
 *     ?_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18004CBF8 (-_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18004D7A8 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800640CC (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180098200 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Initialization_::_1_::dtor$0 @ 0x1800982D7 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCon.c)
 *     ?DoGenericAsyncWork@CUserList@DataModel@SystemSettings@@MEAAXXZ @ 0x180204F30 (-DoGenericAsyncWork@CUserList@DataModel@SystemSettings@@MEAAXXZ.c)
 *     _SystemSettings::DataModel::CUserList::DoGenericAsyncWork_::_1_::dtor$0 @ 0x180204F9F (_SystemSettings--DataModel--CUserList--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     ?DoGenericAsyncWork@CExclusionsList@DataModel@SystemSettings@@MEAAXXZ @ 0x180233F40 (-DoGenericAsyncWork@CExclusionsList@DataModel@SystemSettings@@MEAAXXZ.c)
 *     _SystemSettings::DataModel::CExclusionsList::DoGenericAsyncWork_::_1_::dtor$0 @ 0x180233FB1 (_SystemSettings--DataModel--CExclusionsList--DoGenericAsyncWork_--_1_--dtor$0.c)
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
