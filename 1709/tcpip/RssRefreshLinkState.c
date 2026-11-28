/*
 * XREFs of RssRefreshLinkState @ 0x1C0216B78
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0216A20 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssTraceAdapterActivityStop @ 0x1C0003E3C (RssTraceAdapterActivityStop.c)
 *     RssUnlockBindingPortList @ 0x1C000D7A8 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C000D7C4 (RssLockBindingPortList.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_DDDDd @ 0x1C01AF3E4 (WPP_SF_DDDDd.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C0241190 (RssUpdateAdapterLinkSpeed.c)
 *     RssStartStaticAdapter @ 0x1C024122C (RssStartStaticAdapter.c)
 */

void __fastcall RssRefreshLinkState(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rax
  int v5; // ebp
  __int64 v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // r12
  unsigned int v9; // r15d
  __int64 v10; // rdi
  int v11; // r14d
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v12; // rcx
  int v13; // [rsp+30h] [rbp-98h]
  int v14; // [rsp+38h] [rbp-90h]
  int v15; // [rsp+40h] [rbp-88h] BYREF
  __int64 v16; // [rsp+48h] [rbp-80h]
  _DWORD v17[10]; // [rsp+58h] [rbp-70h] BYREF

  if ( a1 )
  {
    if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 40)) )
    {
      v4 = *(_QWORD *)(a1 + 32);
      v5 = 0;
    }
    else
    {
      if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 24)) )
        return;
      v4 = *(_QWORD *)(a1 + 16);
      v5 = 1;
    }
    v16 = v4;
    RssLockBindingPortList(a1);
LABEL_5:
    v6 = *(_QWORD *)(a1 + 56);
    v7 = 0;
    v8 = v6;
    while ( v7 < *(_DWORD *)(a1 + 48) )
    {
      v15 = 40;
      v9 = *(_DWORD *)(v6 + 16LL * v7);
      v10 = *(_QWORD *)(v6 + 16LL * v7 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 136));
      RssUnlockBindingPortList(a1);
      memset(v17, 0, sizeof(v17));
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int *, int, int))(RssControl + 8))(
              v16,
              v9,
              7LL,
              66055LL,
              v17,
              &v15,
              v13,
              v14);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
      {
        v14 = v11;
        v13 = v17[1];
        WPP_SF_DDDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v11 >= 0 )
      {
        if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(v10, v17) && ((*(_DWORD *)(v10 + 152) - 2) & 0xFFFFFFFD) != 0 )
          *a2 = 1;
        if ( ((*(_DWORD *)(v10 + 152) - 2) & 0xFFFFFFFD) == 0 && v17[1] == 1 )
          RssStartStaticAdapter(v10);
      }
      if ( !*(_DWORD *)(v10 + 136) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 136), 0xFFFFFFFF) == 1 )
      {
        RssTraceAdapterActivityStop(*(unsigned int *)(v10 + 124));
        ExFreePoolWithTag((PVOID)v10, 0x41737352u);
      }
      RssLockBindingPortList(a1);
      v6 = *(_QWORD *)(a1 + 56);
      if ( v8 != v6 )
        goto LABEL_5;
      ++v7;
    }
    RssUnlockBindingPortList(a1);
    if ( v5 )
      v12 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
    else
      v12 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
    ExReleaseRundownProtectionCacheAware(v12);
  }
}
