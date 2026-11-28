/*
 * XREFs of ?DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ @ 0x180073BB8
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800745C0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800713A0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::DeleteTheme(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  const WCHAR *Ptr; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 45;
  AcquireSRWLockShared(this + 45);
  Ptr = (const WCHAR *)this[33].Ptr;
  v7 = v1;
  if ( !DeleteFileW(Ptr) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x151,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      v4);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return 0LL;
}
