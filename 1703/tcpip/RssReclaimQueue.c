/*
 * XREFs of RssReclaimQueue @ 0x1C022F104
 * Callers:
 *     RssRunLoadDistribution @ 0x1C022DD40 (RssRunLoadDistribution.c)
 * Callees:
 *     RssTransferProcessor @ 0x1C022FBC8 (RssTransferProcessor.c)
 */

char __fastcall RssReclaimQueue(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r11
  unsigned __int64 v3; // rbp
  unsigned __int64 v4; // r13
  char v5; // r15
  char *v6; // r10
  char v7; // bl
  unsigned __int8 v8; // r12
  __int64 v9; // r9
  char *v10; // r11
  __int64 v11; // rsi
  __int64 v12; // r8
  unsigned __int8 v13; // cl
  unsigned __int64 v14; // rcx
  __int16 v16; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+88h] [rbp+10h]
  __int64 v19; // [rsp+90h] [rbp+18h]
  char *v20; // [rsp+98h] [rbp+20h]

  v2 = *(unsigned __int16 *)(a1 + 158);
  v18 = 0LL;
  v3 = *(_QWORD *)(a1 + 104) & ~a2;
  v19 = *(_QWORD *)(a1 + 104);
  v4 = 0LL;
  v16 = *(_WORD *)(a1 + 158);
  v5 = 0;
  v6 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v2];
  v7 = 0;
  v20 = (char *)RssProcessorBusyArray + (unsigned int)RssGroupStartingIndex[v2];
  v8 = 0;
  v9 = a1;
  if ( *(_BYTE *)(a1 + 162) )
  {
    v10 = (char *)(a1 + 24);
    v11 = *(unsigned __int8 *)(a1 + 162);
    do
    {
      a2 = (unsigned __int64)(unsigned __int8)*v10 << 6;
      v12 = *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v6[a2 + 36]);
      if ( (v12 & v18) == 0 )
      {
        v18 |= v12;
        v13 = v8 + 1;
        if ( (v19 & v12) != 0 )
          v13 = v8;
        v8 = v13;
      }
      if ( _bittest64((const __int64 *)&v3, (unsigned __int8)*v10) )
      {
        v14 = v3 & *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v6[a2 + 36]);
        if ( ((v14 - 1) & v14) != 0 && !v20[(unsigned __int8)*v10] && (!v7 || *(_QWORD *)&v6[a2] < v4) )
        {
          v4 = *(_QWORD *)&v6[a2];
          v7 = 1;
          v5 = *v10;
        }
      }
      ++v10;
      --v11;
    }
    while ( v11 );
    v9 = a1;
    LOWORD(v2) = v16;
  }
  if ( v8 + (unsigned int)*(unsigned __int8 *)(v9 + 160) < *(unsigned __int8 *)(v9 + 161) )
    return 1;
  if ( v7 )
  {
    LOBYTE(a2) = v5;
    RssTransferProcessor((unsigned __int16)v2, a2, 0LL);
  }
  return v7;
}
