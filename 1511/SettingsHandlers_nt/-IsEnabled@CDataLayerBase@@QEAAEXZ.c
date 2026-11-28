/*
 * XREFs of ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x1801FD57C
 * Callers:
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z @ 0x1801FD5C8 (-IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z.c)
 *     ?GetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801FF130 (-GetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801FF2F0 (-GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801FF4B0 (-GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?IsUILockdown@CDataLayerBase@@QEAAEXZ @ 0x1801FD634 (-IsUILockdown@CDataLayerBase@@QEAAEXZ.c)
 */

bool __fastcall CDataLayerBase::IsEnabled(CDataLayerBase *this)
{
  char v1; // di
  CDataLayerBase *v2; // rcx

  v1 = 0;
  if ( HIDWORD(qword_1803A5B70) && (unsigned int)qword_1803A5B68(qword_1803A5B68) )
    return CDataLayerBase::IsUILockdown(v2) == 0;
  return v1;
}
