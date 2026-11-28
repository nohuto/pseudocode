/*
 * XREFs of ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x1802343F4
 * Callers:
 *     _SystemSettings::DataModel::DisplayMonitor::GetValue_::_1_::dtor$1 @ 0x1800D20DF (_SystemSettings--DataModel--DisplayMonitor--GetValue_--_1_--dtor$1.c)
 *     _GetCapabilityNameLanguagePair_::_1_::dtor$0 @ 0x18011CF56 (_GetCapabilityNameLanguagePair_--_1_--dtor$0.c)
 *     _GetCapabilityNameLanguagePair_::_1_::dtor$1 @ 0x18011CF62 (_GetCapabilityNameLanguagePair_--_1_--dtor$1.c)
 *     _GetCapabilityNameLanguagePair_::_1_::dtor$2 @ 0x18011CF6E (_GetCapabilityNameLanguagePair_--_1_--dtor$2.c)
 *     _CbsFeature::IsSelfOwned_::_1_::dtor$0 @ 0x18011DC11 (_CbsFeature--IsSelfOwned_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenStatusApp::GetValue_::_1_::dtor$0 @ 0x18015DBF1 (_SystemSettings--Personalization--LockScreenStatusApp--GetValue_--_1_--dtor$0.c)
 *     _CbsFeature::Identity_::_1_::dtor$0 @ 0x180230DA4 (_CbsFeature--Identity_--_1_--dtor$0.c)
 *     _RequestFeaturesInstallation_::_1_::dtor$1 @ 0x18023111E (_RequestFeaturesInstallation_--_1_--dtor$1.c)
 *     _RequestFeaturesUninstallation_::_1_::dtor$1 @ 0x180231217 (_RequestFeaturesUninstallation_--_1_--dtor$1.c)
 *     _SendRequest_::_1_::dtor$2 @ 0x1802313B0 (_SendRequest_--_1_--dtor$2.c)
 *     _CWcmListener::GetInterfaceList_::_1_::dtor$0 @ 0x180234B36 (_CWcmListener--GetInterfaceList_--_1_--dtor$0.c)
 *     _CWcmListener::GetInterfaceList_::_1_::dtor$2 @ 0x180234B4E (_CWcmListener--GetInterfaceList_--_1_--dtor$2.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::dtor$0 @ 0x180235BA1 (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--dtor$0.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::dtor$1 @ 0x180235BAD (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--dtor$1.c)
 *     _CWcmListener::_UpdateMap_::_1_::dtor$0 @ 0x18023794A (_CWcmListener--_UpdateMap_--_1_--dtor$0.c)
 *     _CWcmListener::_UpdateMap_::_1_::dtor$2 @ 0x180237962 (_CWcmListener--_UpdateMap_--_1_--dtor$2.c)
 *     _LockTdlHelper::LoadSingleAppFromTDL_::_1_::dtor$3 @ 0x18026A0B9 (_LockTdlHelper--LoadSingleAppFromTDL_--_1_--dtor$3.c)
 *     _LockTdlHelper::LoadSingleAppFromTDL_::_1_::dtor$4 @ 0x18026A0C5 (_LockTdlHelper--LoadSingleAppFromTDL_--_1_--dtor$4.c)
 *     _LockTdlHelper::LoadSingleAppFromTDL_::_1_::dtor$6 @ 0x18026A0DD (_LockTdlHelper--LoadSingleAppFromTDL_--_1_--dtor$6.c)
 *     _LockTdlHelper::LoadSingleAppFromTDL_::_1_::dtor$9 @ 0x18026A101 (_LockTdlHelper--LoadSingleAppFromTDL_--_1_--dtor$9.c)
 *     _LockTdlHelper::LoadSingleTileFromTDL_::_1_::dtor$1 @ 0x18026A510 (_LockTdlHelper--LoadSingleTileFromTDL_--_1_--dtor$1.c)
 *     _LockTdlHelper::LoadSingleTileFromTDL_::_1_::dtor$3 @ 0x18026A528 (_LockTdlHelper--LoadSingleTileFromTDL_--_1_--dtor$3.c)
 *     _LockTdlHelper::LoadSingleTileFromTDL_::_1_::dtor$4 @ 0x18026A534 (_LockTdlHelper--LoadSingleTileFromTDL_--_1_--dtor$4.c)
 *     __lambda_ad6e5b04b667807e4777f4fb6363ca98_::operator()_::_1_::dtor$0 @ 0x180273BCC (__lambda_ad6e5b04b667807e4777f4fb6363ca98_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
