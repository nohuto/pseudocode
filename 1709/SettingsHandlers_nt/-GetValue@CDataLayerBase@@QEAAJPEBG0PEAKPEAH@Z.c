/*
 * XREFs of ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x1801BA308
 * Callers:
 *     ?GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BA1D0 (-GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ @ 0x1801BA988 (-IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ.c)
 *     ?IsSideBySide@CDataLayerBase@@QEAAEXZ @ 0x1801BA9E8 (-IsSideBySide@CDataLayerBase@@QEAAEXZ.c)
 *     ?get_IsEnabled@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801BABE0 (-get_IsEnabled@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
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
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v14[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CDataLayerBase *v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = this;
  v15 = -2LL;
  EnterCriticalSection(&stru_1803BCA28);
  *(_QWORD *)v14 = &stru_1803BCA28;
  if ( (_DWORD)qword_1803BC8A8 )
  {
    v9 = ((__int64 (__fastcall *)(const unsigned __int16 *))qword_1803BC848)(a2);
    v10 = v9;
    if ( v9 >= 0 )
    {
      LODWORD(v17) = 0;
      (*((void (__fastcall **)(const unsigned __int16 *, unsigned int *, CDataLayerBase **))&xmmword_1803BC850 + 1))(
        a3,
        a4,
        &v17);
      *a5 = (unsigned int)((_DWORD)v17 - 3) > 1;
      ((void (__fastcall *)(__int64, __int64))xmmword_1803BC850)(v12, v11);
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
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)v14);
  return v8;
}
