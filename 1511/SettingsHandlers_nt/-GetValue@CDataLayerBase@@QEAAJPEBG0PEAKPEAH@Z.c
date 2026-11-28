/*
 * XREFs of ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x1801FCEC4
 * Callers:
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z @ 0x1801FD5C8 (-IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z.c)
 *     ?IsUILockdown@CDataLayerBase@@QEAAEXZ @ 0x1801FD634 (-IsUILockdown@CDataLayerBase@@QEAAEXZ.c)
 *     ?GetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801FF130 (-GetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801FF2F0 (-GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801FF4B0 (-GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetConfigDword@CDataLayerBase@@IEAAJPEBGPEAKPEAH@Z @ 0x1801FCC74 (-GetConfigDword@CDataLayerBase@@IEAAJPEBGPEAKPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDataLayerBase::GetValue(
        _RTL_CRITICAL_SECTION *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int *a4,
        int *a5)
{
  unsigned int v8; // edi
  int v9; // eax
  CDataLayerBase *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A5CE8, (__int64)&v13);
  if ( (_DWORD)qword_1803A5B70 )
  {
    v9 = qword_1803A5B28(a2);
    v8 = v9;
    if ( v9 >= 0 )
    {
      CDataLayerBase::GetConfigDword(v10, a3, a4, a5);
      qword_1803A5B30(qword_1803A5B30);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        171LL,
        (__int64)"Shell\\SystemSettingsThreshold\\inc\\WindowsDefenderDataLayer.h",
        (const char *)(unsigned int)v9);
    }
  }
  else
  {
    v8 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return v8;
}
