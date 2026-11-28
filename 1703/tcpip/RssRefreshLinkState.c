/*
 * XREFs of RssRefreshLinkState @ 0x1C0203C58
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0203B00 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C0083614 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C0083628 (RssLockBindingPortList.c)
 *     RssGetControlHandleFromBinding @ 0x1C00837A0 (RssGetControlHandleFromBinding.c)
 *     RssTraceAdapterActivityStop @ 0x1C00BDE64 (RssTraceAdapterActivityStop.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_DDDDd @ 0x1C019DD88 (WPP_SF_DDDDd.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C022DB44 (RssUpdateAdapterLinkSpeed.c)
 *     RssStartStaticAdapter @ 0x1C022DBEC (RssStartStaticAdapter.c)
 */

void __fastcall RssRefreshLinkState(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // esi
  __int64 v6; // r15
  unsigned int v7; // r14d
  __int64 v8; // rdi
  int v9; // ebp
  __int64 v10; // rdx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  int v12; // [rsp+30h] [rbp-88h]
  int v13; // [rsp+38h] [rbp-80h]
  int v14; // [rsp+40h] [rbp-78h] BYREF
  _DWORD v15[3]; // [rsp+44h] [rbp-74h] BYREF
  __int64 v16; // [rsp+50h] [rbp-68h] BYREF
  _DWORD v17[10]; // [rsp+58h] [rbp-60h] BYREF

  if ( RssGetControlHandleFromBinding(a1, &v16, v15) )
  {
    RssLockBindingPortList(a1);
LABEL_3:
    v4 = *(_QWORD *)(a1 + 56);
    v5 = 0;
    v6 = v4;
    while ( v5 < *(_DWORD *)(a1 + 48) )
    {
      v14 = 40;
      v7 = *(_DWORD *)(v4 + 16LL * v5);
      v8 = *(_QWORD *)(v4 + 16LL * v5 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 136));
      RssUnlockBindingPortList(a1);
      memset(v17, 0, sizeof(v17));
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int *, int, int))(RssControl + 8))(
             v16,
             v7,
             7LL,
             66055LL,
             v17,
             &v14,
             v12,
             v13);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
      {
        v13 = v9;
        v12 = v17[1];
        WPP_SF_DDDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v9 >= 0 )
      {
        if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(v8, v17) && ((*(_DWORD *)(v8 + 152) - 2) & 0xFFFFFFFD) != 0 )
          *a2 = 1;
        if ( ((*(_DWORD *)(v8 + 152) - 2) & 0xFFFFFFFD) == 0 && v17[1] == 1 )
          RssStartStaticAdapter(v8, v10);
      }
      if ( !*(_DWORD *)(v8 + 136) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 136), 0xFFFFFFFF) == 1 )
      {
        RssTraceAdapterActivityStop(*(unsigned int *)(v8 + 124));
        ExFreePoolWithTag((PVOID)v8, 0x41737352u);
      }
      RssLockBindingPortList(a1);
      v4 = *(_QWORD *)(a1 + 56);
      if ( v6 != v4 )
        goto LABEL_3;
      ++v5;
    }
    RssUnlockBindingPortList(a1);
    if ( v15[0] )
      v11 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
    else
      v11 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
    ExReleaseRundownProtectionCacheAware(v11);
  }
}
