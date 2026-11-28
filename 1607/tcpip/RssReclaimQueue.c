/*
 * XREFs of RssReclaimQueue @ 0x1C0219E80
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0218ED0 (RssRunLoadDistribution.c)
 * Callees:
 *     RssTransferProcessor @ 0x1C021A97C (RssTransferProcessor.c)
 */

char __fastcall RssReclaimQueue(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r11
  unsigned __int64 v3; // rbp
  __int64 v4; // r12
  unsigned __int64 v5; // r13
  char v6; // r15
  char *v7; // r10
  char v8; // bl
  unsigned __int8 v9; // di
  __int64 v10; // r9
  char *v11; // r8
  __int64 v12; // rsi
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v17; // [rsp+90h] [rbp+18h]

  v2 = *(unsigned __int16 *)(a1 + 158);
  v3 = *(_QWORD *)(a1 + 104) & ~a2;
  v17 = *(_QWORD *)(a1 + 104);
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v2];
  v8 = 0;
  v9 = 0;
  v10 = a1;
  if ( *(_BYTE *)(a1 + 162) )
  {
    v11 = (char *)(a1 + 24);
    v12 = *(unsigned __int8 *)(a1 + 162);
    do
    {
      a2 = (unsigned __int64)(unsigned __int8)*v11 << 6;
      v13 = *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v7[a2 + 36]);
      if ( (v13 & v4) == 0 )
      {
        if ( (v13 & v17) == 0 )
          ++v9;
        v4 |= v13;
      }
      if ( _bittest64((const __int64 *)&v3, (unsigned __int8)*v11) )
      {
        v14 = v3 & *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v7[a2 + 36]);
        if ( ((v14 - 1) & v14) != 0
          && !*((_BYTE *)RssProcessorBusyArray + (unsigned int)RssGroupStartingIndex[v2] + (unsigned __int8)*v11)
          && (!v8 || *(_QWORD *)&v7[a2] < v5) )
        {
          v5 = *(_QWORD *)&v7[a2];
          v8 = 1;
          v6 = *v11;
        }
      }
      ++v11;
      --v12;
    }
    while ( v12 );
    v10 = a1;
  }
  if ( v9 + *(unsigned __int8 *)(v10 + 160) < *(unsigned __int8 *)(v10 + 161) )
    return 1;
  if ( v8 )
  {
    LOBYTE(a2) = v6;
    RssTransferProcessor((unsigned __int16)v2, a2, 0LL);
  }
  return v8;
}
