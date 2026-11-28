/*
 * XREFs of ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x1804EB110
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x1804EBE70 (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ @ 0x1804EBEA8 (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ.c)
 */

__int64 __fastcall ProjectCharmSession::DisconnectUI(ProjectCharmSession *this, HWND a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 64, (__int64)&v7);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x12u, &WPP_01c2fa9b0da437bf044fec101af14541_Traceguids, a2);
  }
  v4 = 0;
  if ( *((HWND *)this + 22) == a2 )
  {
    ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    *((_QWORD *)this + 22) = 0LL;
    ProjectCharmSession::ShutdownDeviceUninstaller(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 64LL))(*((_QWORD *)this + 14));
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 104LL))(*((_QWORD *)this + 14));
    v4 = v5;
    if ( v5 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x13u, &WPP_01c2fa9b0da437bf044fec101af14541_Traceguids, v5);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return v4;
}
