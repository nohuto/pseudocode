/*
 * XREFs of ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x1801E6A18
 * Callers:
 *     ?GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E68E0 (-GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ @ 0x1801E70B0 (-IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ.c)
 *     ?IsSideBySide@CDataLayerBase@@QEAAEXZ @ 0x1801E7110 (-IsSideBySide@CDataLayerBase@@QEAAEXZ.c)
 *     ?get_IsEnabled@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E7310 (-get_IsEnabled@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180409C78, (__int64)v12);
  if ( (_DWORD)qword_180409AF8 )
  {
    v9 = ((__int64 (__fastcall *)(const unsigned __int16 *))qword_180409A98)(a2);
    v10 = v9;
    if ( v9 >= 0 )
    {
      LODWORD(v14) = 0;
      ((void (__fastcall *)(const unsigned __int16 *, unsigned int *, CDataLayerBase **))qword_180409AA8)(a3, a4, &v14);
      *a5 = (unsigned int)((_DWORD)v14 - 3) > 1;
      ((void (*)(void))qword_180409AA0)();
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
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
