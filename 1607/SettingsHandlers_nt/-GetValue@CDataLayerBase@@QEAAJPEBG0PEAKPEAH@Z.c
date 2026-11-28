/*
 * XREFs of ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180231464
 * Callers:
 *     ?GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180231260 (-GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?GetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x180231560 (-GetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderEnhancedNotifications@DataModel@SystemSettings@@UEAA_NXZ @ 0x1802315E0 (-GetValue@CDefenderEnhancedNotifications@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x180231660 (-GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ @ 0x1802316E0 (-GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderSideBySide@DataModel@SystemSettings@@UEAA_NXZ @ 0x180231760 (-GetValue@CDefenderSideBySide@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ @ 0x180231D60 (-IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ.c)
 *     ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x180231DF0 (-IsEnabled@CDataLayerBase@@QEAAEXZ.c)
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z @ 0x180231E4C (-IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z.c)
 *     ?IsSideBySide@CDataLayerBase@@QEAAEXZ @ 0x180231EA4 (-IsSideBySide@CDataLayerBase@@QEAAEXZ.c)
 *     ?get_IsEnabled@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232610 (-get_IsEnabled@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232740 (-get_IsSetByGroupPolicy@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDataLayerBase::GetValue(
        CDataLayerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int *a4,
        int *a5)
{
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // edi
  _RTL_CRITICAL_SECTION *v12[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CDataLayerBase *v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = this;
  v12[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180451D18, (__int64)v12);
  if ( (_DWORD)qword_180451B98 )
  {
    v9 = ((__int64 (__fastcall *)(const unsigned __int16 *))qword_180451B38)(a2);
    v10 = v9;
    if ( v9 >= 0 )
    {
      LODWORD(v14) = 0;
      ((void (__fastcall *)(const unsigned __int16 *, unsigned int *, CDataLayerBase **))qword_180451B48)(a3, a4, &v14);
      *a5 = (unsigned int)((_DWORD)v14 - 3) > 1;
      ((void (*)(void))qword_180451B40)();
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE7,
        (__int64)"Shell\\SystemSettingsThreshold\\inc\\WindowsDefenderDataLayer.h",
        (const char *)(unsigned int)v9);
    }
    v8 = v10;
  }
  else
  {
    v8 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v12);
  return v8;
}
