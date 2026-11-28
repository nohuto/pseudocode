/*
 * XREFs of IppUpdateNeighbor @ 0x1C0023020
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C016308C (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRedirect @ 0x1C0180F48 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppUpdateNeighborState @ 0x1C0013324 (IppUpdateNeighborState.c)
 *     IppUpdateNeighborAddress @ 0x1C001C220 (IppUpdateNeighborAddress.c)
 *     IppUpdateNeighborReachability @ 0x1C0020CD0 (IppUpdateNeighborReachability.c)
 *     IppStartNeighborTimer @ 0x1C0093E6C (IppStartNeighborTimer.c)
 *     TtStopTimer @ 0x1C00AF084 (TtStopTimer.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     IppTraceNeighborState @ 0x1C0163494 (IppTraceNeighborState.c)
 *     EthernetAddressType @ 0x1C0165DF8 (EthernetAddressType.c)
 */

__int64 __fastcall IppUpdateNeighbor(__int64 a1, const UCHAR *a2, char a3, char a4, char a5)
{
  _QWORD *v5; // r12
  __int64 v8; // r15
  unsigned int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  __int64 v13; // rdx
  unsigned __int16 v14; // r13
  unsigned __int64 v15; // rbp
  unsigned __int16 v16; // ax
  unsigned int v17; // r14d
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  _QWORD *v25; // rax
  unsigned __int16 v26; // [rsp+20h] [rbp-48h]
  char v27; // [rsp+70h] [rbp+8h] BYREF
  char v28; // [rsp+80h] [rbp+18h]
  char v29; // [rsp+88h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  v5 = *(_QWORD **)(a1 + 8);
  v8 = 0LL;
  v9 = *(_DWORD *)(a1 + 64);
  v10 = *(_QWORD *)(*v5 + 40LL);
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1);
  v13 = v5[5];
  v14 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v15 = v12 >> 8;
  v16 = *(unsigned __int8 *)(v13 + 10);
  v26 = v16;
  if ( v9 != 6 )
  {
    if ( !a5 )
    {
      if ( !*(_BYTE *)(v10 + 17603) )
      {
        if ( !a2 )
          goto LABEL_7;
        v23 = *(_DWORD *)(v13 + 20);
        if ( (v23 == 6 || v23 == 71) && EthernetAddressType(a2) )
          a2 = 0LL;
        v16 = v26;
      }
      if ( a2 && (v9 <= 1 || memcmp((const void *)(v14 + a1 + 208), a2, v16) && v29) )
      {
        IppUpdateNeighborAddress(a1, a2, v14, v26);
        v21 = *(_QWORD *)(a1 + 96);
        if ( v21 )
        {
          *(_QWORD *)(a1 + 96) = 0LL;
          v8 = v21;
          *(_BYTE *)(a1 + 70) = 0;
        }
        v22 = (_QWORD *)(a1 + 72);
        if ( (_QWORD *)*v22 == v22 )
        {
          IppUpdateNeighborState(a1, 4LL, 7LL);
          *(_DWORD *)(a1 + 32) = v15;
        }
        else
        {
          TtStopTimer(v5[41], v22);
          IppUpdateNeighborState(a1, 2LL, 7LL);
          *(_BYTE *)(a1 + 71) = 3;
          IppStartNeighborTimer(v5 + 38, a1, (unsigned int)v15, 10LL);
        }
        if ( (*(_BYTE *)(a1 + 69) & 4) != 0 && *(_BYTE *)(a1 + 68) )
        {
          IppUpdateNeighborReachability(a1, 1, 0);
          *(_BYTE *)(a1 + 69) &= ~4u;
        }
      }
LABEL_7:
      v17 = *(_DWORD *)(a1 + 64);
      if ( v17 > 1 )
      {
        if ( a2 && memcmp((const void *)(v14 + a1 + 208), a2, v26) )
        {
          if ( v17 != 5 )
            return v8;
          IppUpdateNeighborState(a1, 4LL, 8LL);
        }
        else
        {
          if ( !v28 )
            return v8;
          v19 = a1 + 72;
          if ( *(_QWORD *)v19 != v19 )
          {
            v20 = v5[41];
            *(_DWORD *)(a1 + 92) = 0;
            if ( *(_DWORD *)(a1 + 88) )
            {
              RtlCleanupTimerWheelEntry(v20, a1 + 72, &v27);
            }
            else
            {
              v24 = *(_QWORD *)v19;
              v25 = *(_QWORD **)(a1 + 80);
              if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 || *v25 != v19 )
                __fastfail(3u);
              *v25 = v24;
              *(_QWORD *)(v24 + 8) = v25;
            }
            *(_QWORD *)v19 = 0LL;
            *(_QWORD *)(a1 + 80) = 0LL;
            *(_QWORD *)(a1 + 88) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
            *(_BYTE *)(a1 + 71) = 0;
          }
          if ( (dword_1C01CFF34 & 0x20000000) != 0 )
            IppTraceNeighborState(a1, 5LL, 4LL);
          *(_DWORD *)(a1 + 64) = 5;
          IppUpdateNeighborReachability(a1, 1, 0);
        }
        *(_DWORD *)(a1 + 32) = v15;
      }
      return v8;
    }
    if ( v9 == 5 )
      IppUpdateNeighborState(a1, 4LL, 6LL);
  }
  return 0LL;
}
