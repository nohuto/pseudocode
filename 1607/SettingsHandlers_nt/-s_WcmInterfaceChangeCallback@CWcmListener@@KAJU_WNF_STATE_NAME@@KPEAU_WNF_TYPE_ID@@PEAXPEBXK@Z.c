/*
 * XREFs of ?s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1802AA830
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1800B77F4 (WPP_SF_q.c)
 *     ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1802A7CFC (-_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@.c)
 */

__int64 __fastcall CWcmListener::s_WcmInterfaceChangeCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        __int64 *a4,
        void *a5,
        ULONG a6)
{
  int v7; // edi
  PVOID *v8; // rcx
  __int64 v9; // rbx
  __int64 *v11; // [rsp+58h] [rbp+20h] BYREF

  v7 = a2;
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Au, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  v11 = a4;
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 4) != 0 )
  {
    WPP_SF_q((TRACEHANDLE)v8[2], 0x4Bu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, &v11);
    a4 = v11;
  }
  v9 = *a4;
  (*(void (__fastcall **)(__int64, __int64, PWNF_TYPE_ID))(*(_QWORD *)v9 + 8LL))(v9, a2, a3);
  CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange(
    v9,
    v7,
    *((_DWORD *)v11 + 2),
    (__int128 *)((char *)v11 + 12),
    a5,
    a6);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Cu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
  return 0LL;
}
