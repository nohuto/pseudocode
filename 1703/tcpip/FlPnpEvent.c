/*
 * XREFs of FlPnpEvent @ 0x1C0085598
 * Callers:
 *     Fl68PnpEvent @ 0x1C0085430 (Fl68PnpEvent.c)
 *     Fl48PnpEvent @ 0x1C0085450 (Fl48PnpEvent.c)
 *     Fl6tPnpEvent @ 0x1C00AF230 (Fl6tPnpEvent.c)
 *     Fl4tPnpEvent @ 0x1C00AF250 (Fl4tPnpEvent.c)
 * Callees:
 *     FlpRestartPnpEvent @ 0x1C0085838 (FlpRestartPnpEvent.c)
 *     FlpReinitializePacketProviderInterface @ 0x1C0085E60 (FlpReinitializePacketProviderInterface.c)
 *     FlpGetNextClientInterface @ 0x1C008C154 (FlpGetNextClientInterface.c)
 *     FlpGetFirstClientInterface @ 0x1C008CD5C (FlpGetFirstClientInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00AE494 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C00B6414 (FlpUninitializePacketProviderInterface.c)
 *     FlpDestroyInterface @ 0x1C00B8B70 (FlpDestroyInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     Template_qsq @ 0x1C015DC80 (Template_qsq.c)
 */

__int64 __fastcall FlPnpEvent(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // rsi
  __int64 v5; // r15
  int v6; // ecx
  int v7; // ecx
  int v8; // r8d
  __int64 i; // rdi
  unsigned int v11; // eax
  _DWORD *v12; // r14
  void *v13; // rdx
  volatile signed __int32 *v14; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v15; // rcx
  _QWORD v16[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17; // [rsp+40h] [rbp-58h]
  __int64 v18; // [rsp+48h] [rbp-50h]
  _BYTE v19[48]; // [rsp+50h] [rbp-48h] BYREF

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
        v12 = *(_DWORD **)(v3 + 8);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            74LL,
            &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
            *(unsigned int *)(a1 + 936),
            *v12);
        }
        if ( *v12 == 1 )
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
                &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
                *(unsigned int *)(a1 + 936));
            }
            *(_DWORD *)(a1 + 148) |= 2u;
            FlpUninitializePacketProviderInterface(a1);
            if ( dword_1C01DE0A4 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x4000) == 0 )
              goto LABEL_15;
            v13 = &FRAMING_NDIS_PAUSE;
            goto LABEL_49;
          case 7:
LABEL_23:
            v16[1] = v3;
            v16[0] = FlPnpEventComplete;
            v17 = *(_QWORD *)(a1 + 200);
            v18 = *(_QWORD *)(a1 + 1032);
            for ( i = FlpGetFirstClientInterface(a1, v19); i; i = FlpGetNextClientInterface(a1, v19) )
            {
              v17 = *(_QWORD *)(i + 72);
              if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
              {
                v11 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 304) + 8LL) + 56LL))(v16);
                if ( i == *(_QWORD *)(*(_QWORD *)(i + 40) + 192LL) )
                  v2 = v11;
                ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u);
              }
              if ( !_InterlockedDecrement((volatile signed __int32 *)(i + 24)) )
              {
                v14 = *(volatile signed __int32 **)(i + 40);
                if ( _InterlockedExchangeAdd(v14 + 14, 0xFFFFFFFF) == 1 )
                  FlpDestroyInterface((PVOID)v14);
                v15 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(i + 32);
                if ( v15 )
                  ExFreeCacheAwareRundownProtection(v15);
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
                &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
                *(unsigned int *)(a1 + 936));
            }
            *(_DWORD *)(a1 + 148) &= ~2u;
            FlpReinitializePacketProviderInterface(a1);
            if ( *(_QWORD *)(v3 + 8) )
              FlpRestartPnpEvent(a1);
            if ( dword_1C01DE0A4 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x4000) == 0 )
              goto LABEL_15;
            v13 = &FRAMING_NDIS_RESTART;
LABEL_49:
            Template_qsq(v7, (_DWORD)v13, v8, *(_DWORD *)(a1 + 936), (__int64)&unk_1C01B15EC, *(_DWORD *)(a1 + 976));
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
              &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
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
          &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
          *(unsigned int *)(a1 + 936),
          v6);
      }
      goto LABEL_23;
    }
  }
  return 0LL;
}
