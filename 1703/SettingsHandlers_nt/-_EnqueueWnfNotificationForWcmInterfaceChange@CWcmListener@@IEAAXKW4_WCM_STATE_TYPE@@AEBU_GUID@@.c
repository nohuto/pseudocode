/*
 * XREFs of ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18024A31C
 * Callers:
 *     ?s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18024CCF0 (-s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ?push_back@?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAXAEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@Z @ 0x18024CC14 (-push_back@-$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V-$allocator@UWNF_NOTIFIC.c)
 *     WPP_SF__guid_ @ 0x18024D08C (WPP_SF__guid_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange(
        __int64 a1,
        int a2,
        int a3,
        __int128 *a4,
        void *Src,
        unsigned int cb)
{
  LPVOID v8; // rax
  void *v9; // rdi
  __int64 v10; // rcx
  wil *v11; // rcx
  signed int LastError; // eax
  int v13; // eax
  _RTL_CRITICAL_SECTION *v14[2]; // [rsp+48h] [rbp-60h] BYREF
  _DWORD v15[2]; // [rsp+58h] [rbp-50h] BYREF
  __int128 v16; // [rsp+60h] [rbp-48h]
  __int64 v17; // [rsp+70h] [rbp-38h]
  unsigned int v18; // [rsp+78h] [rbp-30h]

  v14[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Du, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
  v8 = CoTaskMemAlloc(cb);
  v14[0] = 0LL;
  v9 = 0LL;
  if ( v8 )
    v9 = v8;
  if ( v9 )
  {
    memcpy_0(v9, Src, cb);
    v15[0] = a2;
    v15[1] = a3;
    v16 = *a4;
    v17 = 0LL;
    v18 = cb;
    Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 80, (__int64)v14);
    try
    {
      std::list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::push_back(a1 + 120, v15);
      v11 = (wil *)v9;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL) + 40LL) = v9;
      if ( !*(_BYTE *)(a1 + 136) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
        if ( (unsigned int)SHQueueUserWorkItem(
                             CWcmListener::s_WnfNotificationDeliveryThread,
                             a1,
                             0LL,
                             0LL,
                             0LL,
                             0LL,
                             16) )
        {
          *(_BYTE *)(a1 + 136) = 1;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v11 = (wil *)WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            WPP_SF_D(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x4Fu,
              &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
              LastError);
        }
      }
    }
    catch ( ... )
    {
      v13 = wil::ResultFromCaughtException(v11);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x50u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v13);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v14);
    goto LABEL_20;
  }
  v10 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF__guid_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 78LL, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, a4);
LABEL_20:
    v10 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control && (*(_BYTE *)(v10 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v10 + 16), 0x51u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
}
