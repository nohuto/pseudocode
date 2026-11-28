/*
 * XREFs of ?SetValue@CDataLayerBase@@QEAAJPEBG0K@Z @ 0x1801FFF44
 * Callers:
 *     ?SetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180200050 (-SetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180200210 (-SetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1802003C0 (-SetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDataLayerBase::SetValue(
        _RTL_CRITICAL_SECTION *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int v7; // edi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A5CE8, (__int64)&v11);
  if ( (_DWORD)qword_1803A5B70 )
  {
    v8 = qword_1803A5B40(qword_1803A5B40);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v7 = qword_1803A5B28(a2);
      if ( v7 >= 0 )
      {
        v7 = qword_1803A5B48(a3, a4);
        qword_1803A5B30(qword_1803A5B30);
      }
      qword_1803A5B50(qword_1803A5B50);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        143LL,
        (__int64)"Shell\\SystemSettingsThreshold\\inc\\WindowsDefenderDataLayer.h",
        (const char *)(unsigned int)v8);
    }
  }
  else
  {
    v7 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  return (unsigned int)v7;
}
