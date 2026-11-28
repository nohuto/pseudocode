/*
 * XREFs of ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18002D20C
 * Callers:
 *     ?s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18002C9B0 (-s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??$_Buynode@AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@?$_List_buy@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAPEAU?$_List_node@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@PEAX@1@PEAU21@0AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@Z @ 0x18002F0DC (--$_Buynode@AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@-$_List_buy@UWNF_NOTIFICATI.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801738A0 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     WPP_SF__guid_ @ 0x180370674 (WPP_SF__guid_.c)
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
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rax
  wil *v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // eax
  signed int LastError; // eax
  _RTL_CRITICAL_SECTION *v18[2]; // [rsp+48h] [rbp-60h] BYREF
  _DWORD v19[2]; // [rsp+58h] [rbp-50h] BYREF
  __int128 v20; // [rsp+60h] [rbp-48h]
  __int64 v21; // [rsp+70h] [rbp-38h]
  unsigned int v22; // [rsp+78h] [rbp-30h]

  v18[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 77LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  v8 = CoTaskMemAlloc(cb);
  v18[0] = 0LL;
  v9 = 0LL;
  if ( v8 )
    v9 = v8;
  if ( v9 )
  {
    memcpy_0(v9, Src, cb);
    v19[0] = a2;
    v19[1] = a3;
    v20 = *a4;
    v21 = 0LL;
    v22 = cb;
    Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 80, v18);
    try
    {
      v11 = *(_QWORD *)(a1 + 120);
      v12 = std::_List_buy<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::_Buynode<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE const &>(
              v10,
              v11,
              *(_QWORD *)(v11 + 8),
              v19);
      v13 = *(_QWORD *)(a1 + 128);
      if ( v13 == 0x492492492492491LL )
        std::_Xlength_error("list<T> too long");
      *(_QWORD *)(a1 + 128) = v13 + 1;
      *(_QWORD *)(v11 + 8) = v12;
      **(_QWORD **)(v12 + 8) = v12;
      v14 = (wil *)v9;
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
          v14 = (wil *)WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            WPP_SF_d(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              79LL,
              &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
              (unsigned int)LastError);
        }
      }
    }
    catch ( ... )
    {
      v16 = wil::ResultFromCaughtException(v14);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 80LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v16);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v18);
    goto LABEL_13;
  }
  v15 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF__guid_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 78LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, a4);
LABEL_13:
    v15 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && (*(_BYTE *)(v15 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v15 + 16), 81LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
}
