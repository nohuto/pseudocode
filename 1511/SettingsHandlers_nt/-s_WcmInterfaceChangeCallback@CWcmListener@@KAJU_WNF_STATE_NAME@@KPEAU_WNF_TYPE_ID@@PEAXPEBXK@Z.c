/*
 * XREFs of ?s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1802388A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1800B68F4 (WPP_SF_q.c)
 *     ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18023595C (-_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@.c)
 */

__int64 __fastcall CWcmListener::s_WcmInterfaceChangeCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        __int64 *a4,
        void *a5,
        ULONG a6)
{
  int v7; // esi
  PVOID *v8; // rcx
  __int64 v9; // rdi
  __int64 *v11; // [rsp+58h] [rbp+20h] BYREF

  v7 = a2;
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Au, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  v11 = a4;
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 4) != 0 )
  {
    WPP_SF_q((TRACEHANDLE)v8[2], 0x4Bu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, &v11);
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Cu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  return 0LL;
}
