/*
 * XREFs of ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18041F680
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180421930 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x180421DA4 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MsaWindowManagerImpl::AppClosing(MsaWindowManagerImpl *this, struct IImmersiveApplication *a2)
{
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 19) )
  {
    v7 = 0;
    v3 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, const wchar_t *, int *))(*(_QWORD *)a2 + 88LL))(
           a2,
           L"Windows.ContactSupport_cw5n1h2txyewy!App",
           &v7);
    if ( v3 >= 0 )
    {
      if ( v7 )
      {
        Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 96, (__int64)&v8);
        MsaWindowManagerImpl::_CleanAndRemoveAllViews((MsaWindowManagerImpl *)((char *)this - 80));
        v4 = MsaWindowManagerImpl::_NotifyAppClosingListeners((MsaWindowManagerImpl *)((char *)this - 80));
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1A4,
            (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
            (const char *)(unsigned int)v4);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19A,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  return 0LL;
}
