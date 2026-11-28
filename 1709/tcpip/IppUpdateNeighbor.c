/*
 * XREFs of IppUpdateNeighbor @ 0x1C006BB4C
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E1F8 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0172E28 (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRedirect @ 0x1C0197D80 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0198084 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppUpdateNeighborAddress @ 0x1C000F1C0 (IppUpdateNeighborAddress.c)
 *     IppNotifyNeighborChange @ 0x1C000F2AC (IppNotifyNeighborChange.c)
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     TtStartTimerEx @ 0x1C001B7D0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateNeighborReachability @ 0x1C00AAF38 (IppUpdateNeighborReachability.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     IppTraceNeighborState @ 0x1C01732BC (IppTraceNeighborState.c)
 *     EthernetAddressType @ 0x1C017645C (EthernetAddressType.c)
 */

__int64 __fastcall IppUpdateNeighbor(__int64 a1, const UCHAR *a2, char a3, char a4, char a5)
{
  _QWORD *v5; // r13
  __int64 v8; // r12
  unsigned int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // r15
  unsigned __int16 v13; // dx
  __int64 v14; // rax
  unsigned __int64 v15; // r15
  unsigned __int16 v16; // r8
  unsigned int v17; // r14d
  __int64 v19; // rdi
  __int64 v20; // rcx
  _BYTE *v21; // rdx
  char v22; // al
  __int64 v23; // rdx
  __int64 v24; // rax
  unsigned int started; // eax
  bool v26; // cf
  int v27; // eax
  DL_ADDRESS_TYPE v28; // eax
  __int64 v29; // rax
  _QWORD *v30; // rcx
  unsigned __int16 v31; // [rsp+20h] [rbp-58h]
  unsigned __int16 v32; // [rsp+22h] [rbp-56h]
  int v33; // [rsp+28h] [rbp-50h] BYREF
  __int64 v34; // [rsp+30h] [rbp-48h]
  int v35; // [rsp+38h] [rbp-40h]
  int v36; // [rsp+3Ch] [rbp-3Ch]
  char v37; // [rsp+80h] [rbp+8h] BYREF
  char v38; // [rsp+90h] [rbp+18h]
  char v39; // [rsp+98h] [rbp+20h]

  v39 = a4;
  v38 = a3;
  v5 = *(_QWORD **)(a1 + 8);
  v8 = 0LL;
  v9 = *(_DWORD *)(a1 + 64);
  v10 = *(_QWORD *)(*v5 + 40LL);
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1);
  v13 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v14 = v5[5];
  v15 = v12 >> 8;
  v32 = v13;
  v16 = *(unsigned __int8 *)(v14 + 10);
  v31 = v16;
  if ( v9 != 6 )
  {
    if ( !a5 )
    {
      if ( !*(_BYTE *)(v10 + 17619) )
      {
        if ( !a2 )
          goto LABEL_7;
        v27 = *(_DWORD *)(v14 + 20);
        if ( v27 == 6 || v27 == 71 )
        {
          v28 = EthernetAddressType(a2);
          v13 = v32;
          v16 = v31;
          if ( v28 )
            a2 = 0LL;
        }
      }
      if ( a2 && (v9 <= 1 || memcmp((const void *)(v13 + a1 + 208), a2, v16) && v39) )
      {
        IppUpdateNeighborAddress(a1, a2, v32, v31);
        v24 = *(_QWORD *)(a1 + 96);
        if ( v24 )
        {
          *(_QWORD *)(a1 + 96) = 0LL;
          v8 = v24;
          *(_BYTE *)(a1 + 70) = 0;
        }
        if ( *(_QWORD *)(a1 + 72) == a1 + 72 )
        {
          if ( (dword_1C01F6F34 & 0x20000000) != 0 )
            IppTraceNeighborState(a1, 4LL, 7LL);
          *(_DWORD *)(a1 + 64) = 4;
          *(_DWORD *)(a1 + 32) = v15;
        }
        else
        {
          TtStopTimer(v5[41], (__int64 *)(a1 + 72));
          if ( (dword_1C01F6F34 & 0x20000000) != 0 )
            IppTraceNeighborState(a1, 2LL, 7LL);
          *(_DWORD *)(a1 + 64) = 2;
          *(_BYTE *)(a1 + 71) = 3;
          started = TtStartTimerEx(v5[41], a1 + 72, v15, 10);
          if ( started )
            IppTimerUpdateNextExpirationTick((unsigned int)v15, started);
        }
        if ( (*(_BYTE *)(a1 + 69) & 4) != 0 && *(_BYTE *)(a1 + 68) )
        {
          LOBYTE(v23) = 1;
          IppUpdateNeighborReachability(a1, v23, 0LL);
          *(_BYTE *)(a1 + 69) &= ~4u;
        }
      }
LABEL_7:
      v17 = *(_DWORD *)(a1 + 64);
      if ( v17 > 1 )
      {
        if ( a2 && memcmp((const void *)(a1 + v32 + 208LL), a2, v31) )
        {
          if ( v17 != 5 )
            return v8;
          if ( (dword_1C01F6F34 & 0x20000000) != 0 )
            IppTraceNeighborState(a1, 4LL, 8LL);
          *(_DWORD *)(a1 + 64) = 4;
        }
        else
        {
          if ( !v38 )
            return v8;
          v19 = a1 + 72;
          if ( *(_QWORD *)v19 != v19 )
          {
            v20 = v5[41];
            *(_DWORD *)(a1 + 92) = 0;
            if ( *(_DWORD *)(a1 + 88) )
            {
              RtlCleanupTimerWheelEntry(v20, a1 + 72, &v37);
            }
            else
            {
              v29 = *(_QWORD *)v19;
              if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 || (v30 = *(_QWORD **)(a1 + 80), *v30 != v19) )
                __fastfail(3u);
              *v30 = v29;
              *(_QWORD *)(v29 + 8) = v30;
            }
            *(_QWORD *)v19 = 0LL;
            *(_QWORD *)(a1 + 80) = 0LL;
            *(_QWORD *)(a1 + 88) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
            *(_BYTE *)(a1 + 71) = 0;
          }
          if ( (dword_1C01F6F34 & 0x20000000) != 0 )
            IppTraceNeighborState(a1, 5LL, 4LL);
          *(_BYTE *)(a1 + 69) |= 4u;
          v21 = (_BYTE *)(a1 + 68);
          v22 = *(_BYTE *)(a1 + 69);
          *(_DWORD *)(a1 + 64) = 5;
          if ( *(_BYTE *)(a1 + 68) == 1 )
          {
            *v21 = 0;
            *(_BYTE *)(a1 + 69) = v22 | 0x80;
            _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(a1 + 8) + 20LL), 1u);
            *(_BYTE *)(a1 + 69) &= ~0x40u;
          }
          if ( *(char *)(a1 + 69) < 0 )
          {
            v26 = *v21 != 0;
            v33 = 1;
            v35 = 1;
            v34 = a1 + 68;
            v36 = 9;
            IppNotifyNeighborChange(a1, 0, (__int64)&v33, 3 - v26);
            *(_BYTE *)(a1 + 69) &= ~0x80u;
          }
        }
        *(_DWORD *)(a1 + 32) = v15;
      }
      return v8;
    }
    if ( v9 == 5 )
    {
      if ( (dword_1C01F6F34 & 0x20000000) != 0 )
        IppTraceNeighborState(a1, 4LL, 6LL);
      *(_DWORD *)(a1 + 64) = 4;
    }
  }
  return 0LL;
}
