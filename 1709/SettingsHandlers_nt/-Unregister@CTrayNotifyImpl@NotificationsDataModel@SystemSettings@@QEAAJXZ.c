/*
 * XREFs of ?Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B4E4C
 * Callers:
 *     ?OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800B39E0 (-OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ.c)
 *     ?OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z @ 0x1800B3DF0 (-OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectabl.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  int v3; // eax
  unsigned int v4; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  if ( LODWORD(this[3].Ptr) )
  {
    v3 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)this[4].Ptr + 32LL))(this[4].Ptr);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_6;
    }
    LODWORD(this[3].Ptr) = 0;
  }
  v4 = 0;
LABEL_6:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v4;
}
