/*
 * XREFs of TcpSynTcbReceive @ 0x1C0137058
 * Callers:
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 * Callees:
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00578E0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C009FFA0 (TcpNetBufferListChainDelay.c)
 *     TcpResetSend @ 0x1C00A6460 (TcpResetSend.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C011E1E4 (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C012E0B4 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C012EFBC (TcpRetransmitSynTcbSend.c)
 *     TcpDiscardReceive @ 0x1C01367F8 (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0136D54 (TcpInspectListenerReceive.c)
 *     TcpValidateSynOptions @ 0x1C0137704 (TcpValidateSynOptions.c)
 */

__int64 __fastcall TcpSynTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, unsigned int *a5)
{
  int v7; // ebx
  int v8; // r12d
  __int64 v9; // r13
  char v10; // si
  __int64 v11; // rcx
  unsigned __int32 v12; // r15d
  __int64 v13; // rbp
  KSPIN_LOCK *v14; // rdx
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // eax
  char v18; // dl
  KSPIN_LOCK *v19; // rax
  __int64 v20; // rcx
  PSLIST_ENTRY v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v25; // [rsp+38h] [rbp-A0h]
  int v26; // [rsp+48h] [rbp-90h]
  void *v27; // [rsp+50h] [rbp-88h]
  _SLIST_ENTRY *v28; // [rsp+58h] [rbp-80h]
  _QWORD v29[15]; // [rsp+60h] [rbp-78h] BYREF
  int v31; // [rsp+E8h] [rbp+10h]
  unsigned __int32 v32; // [rsp+F0h] [rbp+18h]

  while ( 1 )
  {
    v31 = 1;
    memset(&v29[1], 0, 0x20uLL);
    v7 = 0;
    v8 = 0;
    v9 = *(_QWORD *)(*a3 + 72);
    v10 = *(_BYTE *)(v9 + 13);
    v32 = _byteswap_ulong(*(_DWORD *)(v9 + 8));
    v11 = *(_QWORD *)(*a3 + 8);
    v12 = _byteswap_ulong(*(_DWORD *)(v9 + 4));
    if ( *(_WORD *)(v11 + 320) )
      v8 = *(_DWORD *)(v11 + 328);
    if ( (*(_BYTE *)(a2 + 130) & 0x20) != 0 )
    {
      TcpValidateSynOptions(v9, v29);
      v13 = v29[3];
      if ( v29[3] )
        v7 = _byteswap_ulong(*(_DWORD *)(v29[3] + 2LL)) - v8;
    }
    else
    {
      v13 = v29[3];
    }
    v14 = *(KSPIN_LOCK **)(a2 + 96);
    if ( v14 )
    {
      v31 = InetInspectReceiveTcpDatagram(
              a2,
              v14,
              *(_WORD *)(a1 + 24),
              *(_WORD *)(a2 + 124),
              *(_WORD *)(a2 + 126),
              0LL,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(v9 + 12) >> 4),
              0LL);
      if ( (v31 & 0xFFFFFFFD) == 0 )
        goto LABEL_11;
    }
    v15 = *(_DWORD *)(a2 + 136);
    if ( v12 == v15 )
      break;
    if ( (v10 & 4) != 0 )
      goto LABEL_11;
    if ( SynAttackInProgress && (v10 & 0x17) == 2 && v12 == v15 - 1 )
    {
      v16 = a2;
LABEL_16:
      TcpRetransmitSynTcbSend(v16, (__int64)v14);
      goto LABEL_40;
    }
    if ( (v10 & 0x17) == 2 )
    {
      v17 = v15 - 1;
      v16 = a2;
      if ( v12 == v17 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_21:
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01F6D50);
        goto LABEL_40;
      }
      goto LABEL_16;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    if ( (v10 & 2) != 0 )
      goto LABEL_21;
LABEL_40:
    if ( v31 != 2 )
    {
      if ( v31 )
      {
        v22 = *a3;
        TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), *a5);
        *(_QWORD *)(v22 + 8) = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *(_QWORD *)*a3, 0, 0);
      }
    }
    v23 = *(_QWORD *)*a3;
    *a3 = v23;
    if ( v23 == a4 )
      return TcpDereferenceSynTcb(a2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    if ( (*(_BYTE *)(a2 + 130) & 1) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      return TcpDereferenceSynTcb(a2);
    }
  }
  v18 = (v10 & 4) == 0;
  if ( ((unsigned __int8)v18 & (*(_BYTE *)(a2 + 130) >> 5)) != 0
    && v13
    && a5[1] - *(_DWORD *)(a2 + 148) <= 0x7B98A000
    && v7 - *(_DWORD *)(a2 + 144) < 0 )
  {
    goto LABEL_11;
  }
  if ( (v10 & 6) != 0 )
  {
    if ( *(_BYTE *)(a2 + 128) == 2 )
    {
      ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
      --*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 52);
    }
LABEL_38:
    TcpCloseSynTcb(a2, v18, 2u);
    goto LABEL_40;
  }
  if ( (v10 & 0x10) == 0 )
  {
LABEL_11:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    goto LABEL_40;
  }
  if ( v32 != *(_DWORD *)(a2 + 132) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpResetSend(
      v9,
      (_QWORD *)a1,
      *(_QWORD *)(*a3 + 32),
      *(_QWORD *)(*a3 + 24),
      *(_DWORD *)(*a3 + 20),
      *(_BYTE *)(*a3 + 16) & 1);
    goto LABEL_40;
  }
  if ( !*(_QWORD *)(a2 + 96) )
  {
    v19 = TcpInspectListenerReceive(*(_QWORD **)(a2 + 88), v9, a1, a3, a2 + 168);
    *(_QWORD *)(a2 + 96) = v19;
    if ( !v19 )
    {
      if ( *(_BYTE *)(a2 + 128) == 2 )
      {
        ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
        --*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 52);
      }
      v18 = 1;
      goto LABEL_38;
    }
  }
  v28 = *(_SLIST_ENTRY **)(a2 + 56);
  v27 = *(void **)(a2 + 32);
  v26 = *(_DWORD *)(a2 + 120);
  v20 = *(_QWORD *)(a2 + 88);
  v25 = *(_QWORD *)(a2 + 80);
  *(_DWORD *)(a2 + 140) = (unsigned __int16)__ROR2__(*(_WORD *)(v9 + 14), 8) << *(_BYTE *)(a2 + 163);
  v21 = TcpCreateAndAcceptTcb(v20, a1, a2, 0LL, 0LL, 0LL, 0LL, v25, a2 + 104, v26, v27, v28);
  if ( !v21 )
    goto LABEL_40;
  TcpTcbReceive(a1, (__int64)v21, a3, a4, a5, *a3);
  return TcpDereferenceSynTcb(a2);
}
