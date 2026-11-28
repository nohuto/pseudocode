/*
 * XREFs of ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x180231DF0
 * Callers:
 *     ?GetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x180231560 (-GetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderEnhancedNotifications@DataModel@SystemSettings@@UEAA_NXZ @ 0x1802315E0 (-GetValue@CDefenderEnhancedNotifications@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x180231660 (-GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ @ 0x1802316E0 (-GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CDefenderAddExclusions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232550 (-get_IsEnabled@CDefenderAddExclusions@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDefenderWDO@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1802326D0 (-get_IsEnabled@CDefenderWDO@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180231464 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 *     ?IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ @ 0x180231D60 (-IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ.c)
 */

bool __fastcall CDataLayerBase::IsEnabled(CDataLayerBase *this)
{
  char v1; // bl
  CDataLayerBase *v2; // rcx
  CDataLayerBase *v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = this;
  v1 = 0;
  if ( HIDWORD(qword_180451B98) && CDataLayerBase::IsAMServiceEnabledNoPassive(this) )
  {
    LODWORD(v4) = 0;
    CDataLayerBase::GetValue(v2, L"UX Configuration", L"UILockdown", (unsigned int *)&v4, &v5);
    return (_BYTE)v4 == 0;
  }
  return v1;
}
