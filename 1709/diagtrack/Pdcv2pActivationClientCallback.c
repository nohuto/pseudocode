/*
 * XREFs of Pdcv2pActivationClientCallback @ 0x180153200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     PdcAcquireRwLockExclusive2 @ 0x180153BEC (PdcAcquireRwLockExclusive2.c)
 *     PdcReleaseRwLockExclusive2 @ 0x180153CD8 (PdcReleaseRwLockExclusive2.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_CALLBACK @ 0x1801543FC (Pdcv2EventWrite_ACTIVATION_CLIENT_CALLBACK.c)
 *     PdcCancelWatchdogAroundClientCall @ 0x1801549B0 (PdcCancelWatchdogAroundClientCall.c)
 *     PdcCreateWatchdogAroundClientCall @ 0x1801549F0 (PdcCreateWatchdogAroundClientCall.c)
 */

__int64 __fastcall Pdcv2pActivationClientCallback(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // ebp
  _DWORD *v4; // rsi
  unsigned int v5; // edi
  __int64 *v6; // r14
  DWORD CurrentThreadId; // eax
  __int64 v9; // rbx
  _BYTE pv[48]; // [rsp+30h] [rbp-48h] BYREF
  char v11; // [rsp+80h] [rbp+8h] BYREF

  v2 = 0;
  v11 = 0;
  v4 = a1;
  if ( a1 )
  {
    if ( *a1 == 843138128 )
    {
      if ( *(_DWORD *)(a2 + 40) == 12 )
      {
        v5 = PdcCreateWatchdogAroundClientCall(pv);
        PdcAcquireRwLockExclusive2(v4 + 2, &v11);
        if ( *((_BYTE *)v4 + 64) )
        {
          v6 = (__int64 *)*((_QWORD *)v4 + 9);
          v2 = *(_DWORD *)(a2 + 56);
          while ( v6 != (__int64 *)(v4 + 18) )
          {
            if ( v6[74] == *(_QWORD *)(a2 + 48) )
            {
              if ( (int)v2 >= 101 )
              {
                ++*((_DWORD *)v6 + 17);
                *((_BYTE *)v6 + 60) = 1;
              }
              Pdcv2EventWrite_ACTIVATION_CLIENT_CALLBACK(v6, v4, v2, v5);
              CurrentThreadId = GetCurrentThreadId();
              v9 = *((_QWORD *)v4 + 4);
              v4[22] = CurrentThreadId;
              *(_DWORD *)(v9 + 156) = GetCurrentThreadId();
              (*((void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64))v4 + 6))(v6, v2, *((_QWORD *)v4 + 7), v6[4]);
              *(_DWORD *)(*((_QWORD *)v4 + 4) + 156LL) = 0;
              v4[22] = 0;
              goto LABEL_14;
            }
            v6 = (__int64 *)*v6;
          }
        }
        v5 = -1073741431;
      }
      else
      {
        v5 = -1073740030;
      }
    }
    else
    {
      v5 = -1073741585;
      v4 = 0LL;
    }
  }
  else
  {
    v5 = -1073741585;
  }
  Pdcv2EventWrite_ACTIVATION_CLIENT_CALLBACK(0LL, v4, v2, v5);
LABEL_14:
  if ( v11 )
    PdcReleaseRwLockExclusive2(v4 + 2, &v11);
  PdcCancelWatchdogAroundClientCall(pv);
  return v5;
}
