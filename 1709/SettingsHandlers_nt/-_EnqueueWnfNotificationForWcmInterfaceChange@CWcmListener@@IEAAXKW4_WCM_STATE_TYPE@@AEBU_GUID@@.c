/*
 * XREFs of ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x180206210
 * Callers:
 *     ?s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180208B90 (-s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
 *     ?push_back@?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAXAEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@Z @ 0x180208AB8 (-push_back@-$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V-$allocator@UWNF_NOTIFIC.c)
 *     WPP_SF__guid_ @ 0x180208F2C (WPP_SF__guid_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange(
        __int64 a1,
        int a2,
        int a3,
        __int128 *a4,
        void *Src,
        unsigned int cb)
{
  void *v9; // rbx
  LPVOID v10; // rax
  char v11; // al
  __int64 v12; // rcx
  wil *v13; // rcx
  signed int LastError; // eax
  int v15; // eax
  _RTL_CRITICAL_SECTION *v16[2]; // [rsp+48h] [rbp-60h] BYREF
  _DWORD v17[2]; // [rsp+58h] [rbp-50h] BYREF
  __int128 v18; // [rsp+60h] [rbp-48h]
  __int64 v19; // [rsp+70h] [rbp-38h]
  unsigned int v20; // [rsp+78h] [rbp-30h]

  v16[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Du, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
  v9 = 0LL;
  v10 = CoTaskMemAlloc(cb);
  if ( v10 )
  {
    v9 = v10;
    v11 = 0;
  }
  else
  {
    v11 = 1;
  }
  if ( !v11 )
  {
    memcpy_0(v9, Src, cb);
    v17[0] = a2;
    v17[1] = a3;
    v18 = *a4;
    v19 = 0LL;
    v20 = cb;
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
    v16[0] = (_RTL_CRITICAL_SECTION *)(a1 + 80);
    try
    {
      std::list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::push_back(a1 + 120, v17);
      v13 = (wil *)v9;
      v9 = 0LL;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL) + 40LL) = v13;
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
          v13 = (wil *)WPP_GLOBAL_Control;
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
      v15 = wil::ResultFromCaughtException(v13);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x50u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v15);
      v9 = 0LL;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v16);
    goto LABEL_21;
  }
  v12 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_25;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF__guid_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 78LL, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, a4);
LABEL_21:
    v12 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v12 != &WPP_GLOBAL_Control && (*(_BYTE *)(v12 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v12 + 16), 0x51u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
LABEL_25:
  if ( v9 )
    CoTaskMemFree(v9);
}
