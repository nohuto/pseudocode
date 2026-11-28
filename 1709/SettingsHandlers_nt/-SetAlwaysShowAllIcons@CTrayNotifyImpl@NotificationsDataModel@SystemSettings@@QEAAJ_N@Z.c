/*
 * XREFs of ?SetAlwaysShowAllIcons@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800B3FBC
 * Callers:
 *     ?SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B4230 (-SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::SetAlwaysShowAllIcons(
        RTL_SRWLOCK *this,
        unsigned __int8 a2)
{
  unsigned int v2; // edi
  RTL_SRWLOCK *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  v4 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v5 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[4].Ptr + 48LL))(this[4].Ptr, v2);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v5);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v6;
}
