/*
 * XREFs of ?OnAvailableMiracastDeviceInitialEnumerationComplete@ProjectCharmSession@@UEAAXXZ @ 0x1804EB470
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 */

void __fastcall ProjectCharmSession::OnAvailableMiracastDeviceInitialEnumerationComplete(ProjectCharmSession *this)
{
  bool v2; // zf
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 48, (__int64)&v3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Au, &WPP_01c2fa9b0da437bf044fec101af14541_Traceguids);
  }
  v2 = *((_QWORD *)this + 20) == 0LL;
  *((_BYTE *)this + 153) = 1;
  if ( !v2 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, &WPP_01c2fa9b0da437bf044fec101af14541_Traceguids);
    }
    PostMessageW(*((HWND *)this + 20), 0x43Du, 0LL, 0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
}
