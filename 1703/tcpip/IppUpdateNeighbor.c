/*
 * XREFs of IppUpdateNeighbor @ 0x1C004E980
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0004F48 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C00365F4 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0167EF4 (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRedirect @ 0x1C0186AE8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0186DEC (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C0087480 (IppNotifyNeighborChange.c)
 *     TtStopTimer @ 0x1C0093A58 (TtStopTimer.c)
 *     IppUpdateNeighborAddress @ 0x1C00AA698 (IppUpdateNeighborAddress.c)
 *     IppStartNeighborTimer @ 0x1C00AC6C4 (IppStartNeighborTimer.c)
 *     IppUpdateNeighborReachability @ 0x1C00BD390 (IppUpdateNeighborReachability.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     IppTraceNeighborState @ 0x1C0168350 (IppTraceNeighborState.c)
 *     EthernetAddressType @ 0x1C016B03C (EthernetAddressType.c)
 */

__int64 __fastcall IppUpdateNeighbor(__int64 a1, const UCHAR *a2, char a3, char a4, char a5)
{
  _QWORD *v5; // r13
  __int64 v8; // r12
  unsigned int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // r14
  unsigned __int16 v13; // dx
  __int64 v14; // rax
  unsigned __int64 v15; // r14
  unsigned __int16 v16; // r8
  unsigned int v17; // r15d
  __int64 *v19; // rdi
  _BYTE *v20; // rdx
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rdx
  bool v25; // cf
  int v26; // eax
  DL_ADDRESS_TYPE v27; // eax
  __int64 *v28; // rcx
  __int64 **v29; // rax
  unsigned __int16 v30; // [rsp+20h] [rbp-58h]
  unsigned __int16 v31; // [rsp+22h] [rbp-56h]
  int v32; // [rsp+28h] [rbp-50h] BYREF
  __int64 v33; // [rsp+30h] [rbp-48h]
  int v34; // [rsp+38h] [rbp-40h]
  int v35; // [rsp+3Ch] [rbp-3Ch]
  char v36; // [rsp+80h] [rbp+8h] BYREF
  char v37; // [rsp+90h] [rbp+18h]
  char v38; // [rsp+98h] [rbp+20h]

  v38 = a4;
  v37 = a3;
  v5 = *(_QWORD **)(a1 + 8);
  v8 = 0LL;
  v9 = *(_DWORD *)(a1 + 64);
  v10 = *(_QWORD *)(*v5 + 40LL);
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1);
  v13 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v14 = v5[5];
  v15 = v12 >> 8;
  v31 = v13;
  v16 = *(unsigned __int8 *)(v14 + 10);
  v30 = v16;
  if ( v9 != 6 )
  {
    if ( !a5 )
    {
      if ( !*(_BYTE *)(v10 + 17619) )
      {
        if ( !a2 )
          goto LABEL_7;
        v26 = *(_DWORD *)(v14 + 20);
        if ( v26 == 6 || v26 == 71 )
        {
          v27 = EthernetAddressType(a2);
          v13 = v31;
          v16 = v30;
          if ( v27 )
            a2 = 0LL;
        }
      }
      if ( a2 && (v9 <= 1 || memcmp((const void *)(v13 + a1 + 208), a2, v16) && v38) )
      {
        IppUpdateNeighborAddress(a1, a2, v31, v30);
        v23 = *(_QWORD *)(a1 + 96);
        if ( v23 )
        {
          *(_QWORD *)(a1 + 96) = 0LL;
          v8 = v23;
          *(_BYTE *)(a1 + 70) = 0;
        }
        v24 = (_QWORD *)(a1 + 72);
        if ( (_QWORD *)*v24 == v24 )
        {
          if ( (dword_1C01E4FD4 & 0x20000000) != 0 )
            IppTraceNeighborState(a1, 4LL, 7LL);
          *(_DWORD *)(a1 + 64) = 4;
          *(_DWORD *)(a1 + 32) = v15;
        }
        else
        {
          TtStopTimer(v5[41], v24);
          if ( (dword_1C01E4FD4 & 0x20000000) != 0 )
            IppTraceNeighborState(a1, 2LL, 7LL);
          *(_DWORD *)(a1 + 64) = 2;
          *(_BYTE *)(a1 + 71) = 3;
          IppStartNeighborTimer(v5 + 38, a1, (unsigned int)v15, 10LL);
        }
        if ( (*(_BYTE *)(a1 + 69) & 4) != 0 && *(_BYTE *)(a1 + 68) )
        {
          LOBYTE(v24) = 1;
          IppUpdateNeighborReachability(a1, v24, 0LL);
          *(_BYTE *)(a1 + 69) &= ~4u;
        }
      }
LABEL_7:
      v17 = *(_DWORD *)(a1 + 64);
      if ( v17 > 1 )
      {
        if ( a2 && memcmp((const void *)(a1 + v31 + 208LL), a2, v30) )
        {
          if ( v17 != 5 )
            return v8;
          if ( (dword_1C01E4FD4 & 0x20000000) != 0 )
            IppTraceNeighborState(a1, 4LL, 8LL);
          *(_DWORD *)(a1 + 64) = 4;
        }
        else
        {
          if ( !v37 )
            return v8;
          v19 = (__int64 *)(a1 + 72);
          if ( (__int64 *)*v19 != v19 )
          {
            v22 = v5[41];
            *(_DWORD *)(a1 + 92) = 0;
            if ( *(_DWORD *)(a1 + 88) )
            {
              RtlCleanupTimerWheelEntry(v22, a1 + 72, &v36);
            }
            else
            {
              v28 = (__int64 *)*v19;
              v29 = *(__int64 ***)(a1 + 80);
              if ( *(__int64 **)(*v19 + 8) != v19 || *v29 != v19 )
                __fastfail(3u);
              *v29 = v28;
              v28[1] = (__int64)v29;
            }
            *v19 = 0LL;
            *(_QWORD *)(a1 + 80) = 0LL;
            *(_QWORD *)(a1 + 88) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
            *(_BYTE *)(a1 + 71) = 0;
          }
          if ( (dword_1C01E4FD4 & 0x20000000) != 0 )
            IppTraceNeighborState(a1, 5LL, 4LL);
          *(_BYTE *)(a1 + 69) |= 4u;
          v20 = (_BYTE *)(a1 + 68);
          v21 = *(_BYTE *)(a1 + 69);
          *(_DWORD *)(a1 + 64) = 5;
          if ( *(_BYTE *)(a1 + 68) == 1 )
          {
            *v20 = 0;
            *(_BYTE *)(a1 + 69) = v21 | 0x80;
            _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(a1 + 8) + 20LL), 1u);
            *(_BYTE *)(a1 + 69) &= ~0x40u;
          }
          if ( *(_BYTE *)(a1 + 69) >= 0x80u )
          {
            v25 = *v20 != 0;
            v32 = 1;
            v34 = 1;
            v33 = a1 + 68;
            v35 = 9;
            IppNotifyNeighborChange(a1, 0LL, &v32, 3 - (unsigned int)v25);
            *(_BYTE *)(a1 + 69) &= ~0x80u;
          }
        }
        *(_DWORD *)(a1 + 32) = v15;
      }
      return v8;
    }
    if ( v9 == 5 )
    {
      if ( (dword_1C01E4FD4 & 0x20000000) != 0 )
        IppTraceNeighborState(a1, 4LL, 6LL);
      *(_DWORD *)(a1 + 64) = 4;
    }
  }
  return 0LL;
}
