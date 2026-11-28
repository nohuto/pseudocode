/*
 * XREFs of TcpSynTcbReceive @ 0x1C013085C
 * Callers:
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 * Callees:
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00274E0 (InetInspectReceiveTcpDatagram.c)
 *     TcpNetBufferListChainDelay @ 0x1C00605DC (TcpNetBufferListChainDelay.c)
 *     TcpValidateSynOptions @ 0x1C00651A4 (TcpValidateSynOptions.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpResetSend @ 0x1C00B80C8 (TcpResetSend.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpCloseSynTcb @ 0x1C0128ADC (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C01299E0 (TcpRetransmitSynTcbSend.c)
 *     TcpDiscardReceive @ 0x1C013001C (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C013059C (TcpInspectListenerReceive.c)
 */

__int64 __fastcall TcpSynTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5)
{
  __int64 v7; // rdx
  int v8; // ebp
  int v9; // r12d
  __int64 v10; // r13
  char v11; // bl
  __int64 v12; // rcx
  unsigned __int32 v13; // r15d
  __int64 v14; // r14
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // eax
  bool v19; // zf
  unsigned int *v20; // r14
  char v21; // dl
  __int64 v22; // rax
  __int64 v23; // rcx
  PSLIST_ENTRY v24; // rdx
  __int64 v25; // rbx
  _QWORD *v26; // rcx
  void *v28; // [rsp+38h] [rbp-A0h]
  int v29; // [rsp+48h] [rbp-90h]
  __int64 v30; // [rsp+50h] [rbp-88h]
  _SLIST_ENTRY *v31; // [rsp+58h] [rbp-80h]
  _QWORD v32[15]; // [rsp+60h] [rbp-78h] BYREF
  int v34; // [rsp+E8h] [rbp+10h]
  unsigned __int32 v35; // [rsp+F0h] [rbp+18h]

  while ( 1 )
  {
    v34 = 1;
    memset(&v32[1], 0, 0x20uLL);
    v8 = 0;
    v9 = 0;
    v10 = *(_QWORD *)(*a3 + 72);
    v11 = *(_BYTE *)(v10 + 13);
    v35 = _byteswap_ulong(*(_DWORD *)(v10 + 8));
    v12 = *(_QWORD *)(*a3 + 8);
    v13 = _byteswap_ulong(*(_DWORD *)(v10 + 4));
    if ( *(_WORD *)(v12 + 320) )
      v9 = *(_DWORD *)(v12 + 328);
    if ( (*(_BYTE *)(a2 + 130) & 0x20) != 0 )
    {
      TcpValidateSynOptions(v10, v32);
      v14 = v32[3];
      if ( v32[3] )
        v8 = _byteswap_ulong(*(_DWORD *)(v32[3] + 2LL)) - v9;
    }
    else
    {
      v14 = v32[3];
    }
    v15 = *(_QWORD *)(a2 + 96);
    if ( v15 )
    {
      v34 = InetInspectReceiveTcpDatagram(
              v15,
              *(_WORD *)(a1 + 24),
              *(_WORD *)(a2 + 124),
              *(_WORD *)(a2 + 126),
              0LL,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(v10 + 12) >> 4),
              0LL);
      if ( (v34 & 0xFFFFFFFD) == 0 )
      {
LABEL_32:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        goto LABEL_43;
      }
    }
    v16 = *(_DWORD *)(a2 + 136);
    if ( v13 != v16 )
    {
      if ( (v11 & 4) != 0 )
        goto LABEL_32;
      if ( SynAttackInProgress && (v11 & 0x17) == 2 && v13 == v16 - 1 )
      {
        v17 = a2;
LABEL_15:
        TcpRetransmitSynTcbSend(v17, v7);
        goto LABEL_43;
      }
      if ( (v11 & 0x17) == 2 )
      {
        v18 = v16 - 1;
        v17 = a2;
        if ( v13 != v18 )
          goto LABEL_15;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        if ( (v11 & 2) == 0 )
          goto LABEL_43;
      }
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01E4DF0);
      goto LABEL_43;
    }
    if ( ((*(_BYTE *)(a2 + 130) >> 5) & ((v11 & 4) == 0)) != 0 )
    {
      v19 = v14 == 0;
      v20 = a5;
      if ( !v19 && a5[1] - *(_DWORD *)(a2 + 148) <= 0x7B98A000 && v8 - *(_DWORD *)(a2 + 144) < 0 )
        goto LABEL_32;
    }
    else
    {
      v20 = a5;
    }
    if ( (v11 & 6) != 0 )
    {
      if ( *(_BYTE *)(a2 + 128) == 2 )
      {
        ++*(_DWORD *)(((unsigned __int64)*v20 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
        --*(_DWORD *)(((unsigned __int64)*v20 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 52);
      }
      v21 = (v11 & 4) == 0;
LABEL_40:
      TcpCloseSynTcb(a2, v21, 2u);
      goto LABEL_43;
    }
    if ( (v11 & 0x10) == 0 )
      goto LABEL_32;
    if ( v35 != *(_DWORD *)(a2 + 132) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      TcpResetSend(
        v10,
        a1,
        *(_QWORD *)(*a3 + 32),
        *(_QWORD *)(*a3 + 24),
        *(_DWORD *)(*a3 + 20),
        *(_BYTE *)(*a3 + 16) & 1);
      goto LABEL_43;
    }
    if ( !*(_QWORD *)(a2 + 96) )
    {
      v22 = TcpInspectListenerReceive(*(_QWORD **)(a2 + 88), v10, a1, a3, a2 + 168);
      *(_QWORD *)(a2 + 96) = v22;
      if ( !v22 )
      {
        if ( *(_BYTE *)(a2 + 128) == 2 )
        {
          ++*(_DWORD *)(((unsigned __int64)*v20 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
          --*(_DWORD *)(((unsigned __int64)*v20 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 52);
        }
        v21 = 1;
        goto LABEL_40;
      }
    }
    v31 = *(_SLIST_ENTRY **)(a2 + 56);
    v30 = *(_QWORD *)(a2 + 32);
    v29 = *(_DWORD *)(a2 + 120);
    v23 = *(_QWORD *)(a2 + 88);
    v28 = *(void **)(a2 + 80);
    *(_DWORD *)(a2 + 140) = (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 14), 8) << *(_BYTE *)(a2 + 163);
    v24 = TcpCreateAndAcceptTcb(v23, a1, a2, 0LL, 0LL, 0LL, 0LL, v28, (void *)(a2 + 104), v29, v30, v31);
    if ( v24 )
      break;
LABEL_43:
    if ( v34 != 2 )
    {
      if ( v34 )
      {
        v25 = *a3;
        TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), *a5);
        *(_QWORD *)(v25 + 8) = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *(_QWORD *)*a3, 0, 0);
      }
    }
    v26 = *(_QWORD **)*a3;
    *a3 = (__int64)v26;
    if ( v26 == a4 )
      return TcpDereferenceSynTcb(a2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    if ( (*(_BYTE *)(a2 + 130) & 1) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      return TcpDereferenceSynTcb(a2);
    }
  }
  TcpTcbReceive(a1, (__int64)v24, a3, a4, v20, (_QWORD *)*a3);
  return TcpDereferenceSynTcb(a2);
}
