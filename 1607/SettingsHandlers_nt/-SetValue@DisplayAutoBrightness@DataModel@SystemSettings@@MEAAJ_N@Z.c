/*
 * XREFs of ?SetValue@DisplayAutoBrightness@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800CAA40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayAutoBrightness::SetValue(
        SystemSettings::DataModel::DisplayAutoBrightness *this,
        char a2)
{
  __int64 v4; // rdx
  _BYTE *v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp+8h] BYREF

  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 30), (__int64)&v12);
  v5 = (_BYTE *)*((_QWORD *)this + 30);
  if ( v5[168] )
  {
    LOBYTE(v4) = a2;
    v9 = (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v5 + 216LL))(v5, v4);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = (unsigned int)v9;
    v8 = 83LL;
  }
  else
  {
    v6 = -2147019873;
    v7 = 2147947423LL;
    v8 = 82LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
    (const char *)v7);
LABEL_7:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return v6;
}
