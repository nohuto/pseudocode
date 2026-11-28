/*
 * XREFs of Fl8pPCFSerializedControlUnderLock @ 0x1C0191728
 * Callers:
 *     Fl8pPCFControlInterface @ 0x1C01916B0 (Fl8pPCFControlInterface.c)
 * Callees:
 *     Fl8pPCFClearAllFilters @ 0x1C0191640 (Fl8pPCFClearAllFilters.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C0191C6C (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C0191DF8 (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 */

void __fastcall Fl8pPCFSerializedControlUnderLock(__int64 a1, int a2, struct _KLOCK_QUEUE_HANDLE *a3)
{
  int v6; // edi
  int v7; // edi
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int8 v11; // dl
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax

  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u) )
  {
    for ( *(_DWORD *)(a1 + 856) |= 8u; a2; *(_DWORD *)(a1 + 856) = (16 * v14) | *(_DWORD *)(a1 + 856) & 0xFFFFFF0F )
    {
      v6 = a2 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 2;
          if ( v8 )
          {
            if ( v8 == 4 )
            {
              *(_DWORD *)(a1 + 856) |= 4u;
              KeReleaseInStackQueuedSpinLock(a3);
              Fl8pPCFClearAllFilters(a1, v9, v10);
              ExFreePoolWithTag(*(PVOID *)(a1 + 864), 0);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), a3);
              while ( *(_DWORD *)(a1 + 48) )
                ;
            }
          }
          else
          {
            v11 = *(_BYTE *)(*(_QWORD *)(a1 + 32) + 744LL);
            if ( ((*(_DWORD *)(a1 + 856) & 2) != 0) != v11 )
            {
              *(_DWORD *)(a1 + 856) ^= (*(_DWORD *)(a1 + 856) ^ (2 * v11)) & 2;
              KeReleaseInStackQueuedSpinLock(a3);
              if ( (*(_DWORD *)(a1 + 856) & 2) != 0 )
              {
                if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2 )
                  Fl8pPCFUpdateIpv4AddressTriggeredFilters(a1);
                Fl8pPCFUpdateUDPMulticastTriggeredFilters(a1);
              }
              else
              {
                Fl8pPCFClearAllFilters(a1, v12, v13);
              }
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), a3);
              while ( *(_DWORD *)(a1 + 48) )
                ;
            }
          }
        }
        else if ( (*(_DWORD *)(a1 + 856) & 2) != 0 )
        {
          KeReleaseInStackQueuedSpinLock(a3);
          Fl8pPCFUpdateUDPMulticastTriggeredFilters(a1);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), a3);
          while ( *(_DWORD *)(a1 + 48) )
            ;
        }
      }
      else if ( (*(_DWORD *)(a1 + 856) & 2) != 0 )
      {
        KeReleaseInStackQueuedSpinLock(a3);
        Fl8pPCFUpdateIpv4AddressTriggeredFilters(a1);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), a3);
        while ( *(_DWORD *)(a1 + 48) )
          ;
      }
      v14 = (*(_DWORD *)(a1 + 856) >> 4) & 0xF;
      if ( ((*(_DWORD *)(a1 + 856) >> 4) & 8) != 0 )
      {
        a2 = 8;
      }
      else
      {
        if ( ((*(_DWORD *)(a1 + 856) >> 4) & 4) == 0 )
        {
          if ( (*(_DWORD *)(a1 + 856) & 0x10) != 0 )
          {
            a2 = 1;
            v14 = (*(_DWORD *)(a1 + 856) >> 4) & 0xE;
          }
          else if ( ((*(_DWORD *)(a1 + 856) >> 4) & 2) != 0 )
          {
            a2 = 2;
            v14 = (*(_DWORD *)(a1 + 856) >> 4) & 0xD;
          }
          else
          {
            a2 = 0;
          }
          continue;
        }
        a2 = 4;
      }
      v14 = 0;
    }
    *(_DWORD *)(a1 + 856) &= ~8u;
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
  }
}
