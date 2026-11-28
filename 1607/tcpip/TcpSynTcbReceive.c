/*
 * XREFs of TcpSynTcbReceive @ 0x1C0132560
 * Callers:
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C0002B6C (TcpNetBufferListChainDelay.c)
 *     TcpValidateSynOptions @ 0x1C001B50C (TcpValidateSynOptions.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00453A0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpResetSend @ 0x1C00BAA98 (TcpResetSend.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpCloseSynTcb @ 0x1C0129268 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C0129FC4 (TcpRetransmitSynTcbSend.c)
 *     TcpDiscardReceive @ 0x1C0131BFC (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0132194 (TcpInspectListenerReceive.c)
 */

__int64 __fastcall TcpSynTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5)
{
  int v7; // ebp
  __int64 v8; // rdx
  int v9; // r12d
  __int64 v10; // r13
  unsigned __int8 v11; // bl
  __int64 v12; // rcx
  unsigned __int32 v13; // r15d
  __int64 v14; // r14
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // eax
  bool v19; // zf
  unsigned int *v20; // r14
  __int64 v21; // rax
  __int64 v22; // rcx
  PSLIST_ENTRY v23; // rdx
  __int64 v24; // rbx
  _QWORD *v25; // rcx
  __int64 v27; // [rsp+38h] [rbp-A0h]
  int v28; // [rsp+48h] [rbp-90h]
  __int64 v29; // [rsp+50h] [rbp-88h]
  _SLIST_ENTRY *v30; // [rsp+58h] [rbp-80h]
  _QWORD v31[15]; // [rsp+60h] [rbp-78h] BYREF
  int v33; // [rsp+E8h] [rbp+10h]
  unsigned __int32 v34; // [rsp+F0h] [rbp+18h]

  v7 = 0;
  while ( 1 )
  {
    v33 = 1;
    memset(&v31[1], 0, 0x20uLL);
    v8 = 0LL;
    v9 = 0;
    v10 = *(_QWORD *)(*a3 + 72);
    v11 = *(_BYTE *)(v10 + 13);
    v34 = _byteswap_ulong(*(_DWORD *)(v10 + 8));
    v12 = *(_QWORD *)(*a3 + 8);
    v13 = _byteswap_ulong(*(_DWORD *)(v10 + 4));
    if ( *(_WORD *)(v12 + 320) )
      v9 = *(_DWORD *)(v12 + 328);
    if ( (*(_BYTE *)(a2 + 130) & 0x20) != 0 )
    {
      TcpValidateSynOptions(v10, v31);
      v14 = v31[3];
      v8 = 0LL;
      if ( v31[3] )
        v7 = _byteswap_ulong(*(_DWORD *)(v31[3] + 2LL)) - v9;
    }
    else
    {
      v14 = v31[3];
    }
    v15 = *(_QWORD *)(a2 + 96);
    if ( v15 )
    {
      v33 = InetInspectReceiveTcpDatagram(
              v15,
              *(_WORD *)(a1 + 24),
              *(_WORD *)(a2 + 124),
              *(_WORD *)(a2 + 126),
              0LL,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(v10 + 12) >> 4),
              0LL);
      if ( (v33 & 0xFFFFFFFD) == 0 )
      {
LABEL_33:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_36:
        v7 = 0;
        goto LABEL_43;
      }
    }
    v16 = *(_DWORD *)(a2 + 136);
    if ( v13 == v16 )
      break;
    if ( (v11 & 4) != 0 )
      goto LABEL_33;
    v7 = 0;
    if ( SynAttackInProgress && (v11 & 0x17) == 2 && v13 == v16 - 1 )
    {
      v17 = a2;
LABEL_16:
      TcpRetransmitSynTcbSend(v17, v8);
      goto LABEL_43;
    }
    if ( (v11 & 0x17) == 2 )
    {
      v18 = v16 - 1;
      v17 = a2;
      if ( v13 == v18 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_21:
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01CFDB0);
        goto LABEL_43;
      }
      goto LABEL_16;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    if ( (v11 & 2) != 0 )
      goto LABEL_21;
LABEL_43:
    if ( v33 != 2 )
    {
      if ( v33 )
      {
        v24 = *a3;
        TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), *a5);
        *(_QWORD *)(v24 + 8) = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *(_QWORD *)*a3, 0, 0);
      }
    }
    v25 = *(_QWORD **)*a3;
    *a3 = (__int64)v25;
    if ( v25 == a4 )
      return TcpDereferenceSynTcb(a2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    if ( (*(_BYTE *)(a2 + 130) & 1) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      return TcpDereferenceSynTcb(a2);
    }
  }
  if ( ((*(_BYTE *)(a2 + 130) >> 5) & (unsigned __int8)~(v11 >> 2) & 1) != 0 )
  {
    v19 = v14 == 0;
    v20 = a5;
    if ( !v19 && a5[1] - *(_DWORD *)(a2 + 148) <= 0x7B98A000 && v7 - *(_DWORD *)(a2 + 144) < 0 )
      goto LABEL_33;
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
    TcpCloseSynTcb(a2, (~v11 & 4) != 0, 2u);
    goto LABEL_36;
  }
  if ( (v11 & 0x10) == 0 )
    goto LABEL_33;
  if ( v34 != *(_DWORD *)(a2 + 132) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpResetSend(
      v10,
      (_QWORD *)a1,
      *(_QWORD *)(*a3 + 32),
      *(_QWORD *)(*a3 + 24),
      *(_DWORD *)(*a3 + 20),
      *(_BYTE *)(*a3 + 16) & 1);
    goto LABEL_36;
  }
  v7 = 0;
  if ( !*(_QWORD *)(a2 + 96) )
  {
    v21 = TcpInspectListenerReceive(*(_QWORD **)(a2 + 88), v10, a1, a3, a2 + 164);
    *(_QWORD *)(a2 + 96) = v21;
    if ( !v21 )
    {
      if ( *(_BYTE *)(a2 + 128) == 2 )
      {
        ++*(_DWORD *)(((unsigned __int64)*v20 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
        --*(_DWORD *)(((unsigned __int64)*v20 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 52);
      }
      TcpCloseSynTcb(a2, 1, 2u);
      goto LABEL_43;
    }
  }
  v30 = *(_SLIST_ENTRY **)(a2 + 56);
  v29 = *(_QWORD *)(a2 + 32);
  v28 = *(_DWORD *)(a2 + 120);
  v22 = *(_QWORD *)(a2 + 88);
  v27 = *(_QWORD *)(a2 + 80);
  *(_DWORD *)(a2 + 140) = (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 14), 8) << *(_BYTE *)(a2 + 159);
  v23 = TcpCreateAndAcceptTcb(v22, a1, (KSPIN_LOCK *)a2, 0LL, 0LL, 0LL, 0LL, v27, (void *)(a2 + 104), v28, v29, v30);
  if ( !v23 )
    goto LABEL_43;
  TcpTcbReceive(a1, (__int64)v23, a3, a4, v20, (_QWORD *)*a3);
  return TcpDereferenceSynTcb(a2);
}
