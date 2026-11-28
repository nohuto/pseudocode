/*
 * XREFs of FlPnpEvent @ 0x1C000ABD0
 * Callers:
 *     Fl68PnpEvent @ 0x1C0007310 (Fl68PnpEvent.c)
 *     Fl48PnpEvent @ 0x1C0007340 (Fl48PnpEvent.c)
 *     Fl6tPnpEvent @ 0x1C00BB3E0 (Fl6tPnpEvent.c)
 *     Fl4tPnpEvent @ 0x1C00BB410 (Fl4tPnpEvent.c)
 * Callees:
 *     FlpGetFirstClientInterface @ 0x1C00082E4 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C000834C (FlpGetNextClientInterface.c)
 *     FlpRestartPnpEvent @ 0x1C000AE70 (FlpRestartPnpEvent.c)
 *     FlpReinitializePacketProviderInterface @ 0x1C000B5B0 (FlpReinitializePacketProviderInterface.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C00A19DC (FlpUninitializePacketProviderInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00A2460 (FlpFlushQueuedPmRemoveOids.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     McTemplateK0qsq @ 0x1C0168384 (McTemplateK0qsq.c)
 *     FlpDestroyInterface @ 0x1C01A3F4C (FlpDestroyInterface.c)
 */

__int64 __fastcall FlPnpEvent(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // rsi
  __int64 v5; // r15
  int v6; // ecx
  int v7; // r8d
  __int64 i; // rdi
  unsigned int v10; // eax
  _DWORD *v11; // r14
  void *v12; // rdx
  volatile signed __int32 *v13; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v14; // rcx
  _QWORD v15[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+40h] [rbp-58h]
  __int64 v17; // [rsp+48h] [rbp-50h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v18; // [rsp+50h] [rbp-48h] BYREF

  v2 = 0;
  v3 = a2 + 8;
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
    {
      v6 = *(_DWORD *)v3;
      if ( !*(_DWORD *)v3 )
      {
        v11 = *(_DWORD **)(v3 + 8);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            74LL,
            &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
            *(unsigned int *)(a1 + 936),
            *v11);
        }
        if ( *v11 == 1 )
        {
          *(_DWORD *)(a1 + 148) &= ~4u;
          if ( (*(_DWORD *)(a1 + 148) & 0x1000) != 0 )
            FlpReinitializePacketProviderInterface(a1);
          FlpFlushQueuedPmRemoveOids(a1);
        }
        else
        {
          *(_DWORD *)(a1 + 148) |= 4u;
          if ( (*(_DWORD *)(a1 + 148) & 0x1000) != 0 )
            FlpUninitializePacketProviderInterface(a1);
        }
        goto LABEL_23;
      }
      if ( v6 <= 0 )
        goto LABEL_42;
      if ( v6 > 4 )
      {
        switch ( v6 )
        {
          case 8:
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                72LL,
                &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
                *(unsigned int *)(a1 + 936));
            }
            *(_DWORD *)(a1 + 148) |= 2u;
            FlpUninitializePacketProviderInterface(a1);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
              || (Microsoft_Windows_TCPIPEnableBits & 0x4000) == 0 )
            {
              goto LABEL_15;
            }
            v12 = &FRAMING_NDIS_PAUSE;
            goto LABEL_49;
          case 7:
LABEL_23:
            v15[1] = v3;
            v15[0] = FlPnpEventComplete;
            v16 = *(_QWORD *)(a1 + 200);
            v17 = *(_QWORD *)(a1 + 1032);
            for ( i = FlpGetFirstClientInterface(a1, &v18); i; i = (__int64)FlpGetNextClientInterface(a1, &v18) )
            {
              v16 = *(_QWORD *)(i + 72);
              if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
              {
                v10 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 304) + 8LL) + 56LL))(v15);
                if ( i == *(_QWORD *)(*(_QWORD *)(i + 40) + 192LL) )
                  v2 = v10;
                ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u);
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 24), 0xFFFFFFFF) == 1 )
              {
                v13 = *(volatile signed __int32 **)(i + 40);
                if ( _InterlockedExchangeAdd(v13 + 14, 0xFFFFFFFF) == 1 )
                  FlpDestroyInterface((PVOID)v13);
                v14 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(i + 32);
                if ( v14 )
                  ExFreeCacheAwareRundownProtection(v14);
                ExFreePoolWithTag((PVOID)i, 0);
              }
            }
            goto LABEL_15;
          case 9:
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                73LL,
                &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
                *(unsigned int *)(a1 + 936));
            }
            *(_DWORD *)(a1 + 148) &= ~2u;
            FlpReinitializePacketProviderInterface(a1);
            if ( *(_QWORD *)(v3 + 8) )
              FlpRestartPnpEvent(a1);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
              || (Microsoft_Windows_TCPIPEnableBits & 0x4000) == 0 )
            {
              goto LABEL_15;
            }
            v12 = &FRAMING_NDIS_RESTART;
LABEL_49:
            McTemplateK0qsq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (_DWORD)v12,
              v7,
              *(_DWORD *)(a1 + 936),
              (__int64)&unk_1C01BE0C4,
              *(_DWORD *)(a1 + 976));
LABEL_15:
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
            return v2;
        }
        if ( v6 <= 9 || v6 > 11 )
        {
LABEL_42:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              76LL,
              &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
              *(unsigned int *)(a1 + 936),
              v6);
          }
          goto LABEL_15;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          75LL,
          &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
          *(unsigned int *)(a1 + 936),
          v6);
      }
      goto LABEL_23;
    }
  }
  return 0LL;
}
