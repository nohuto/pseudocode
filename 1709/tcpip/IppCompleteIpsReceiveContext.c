/*
 * XREFs of IppCompleteIpsReceiveContext @ 0x1C017C490
 * Callers:
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C017C734 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IpIpsProviderClonePacket @ 0x1C017B4C0 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderDropPackets @ 0x1C017B830 (IpIpsProviderDropPackets.c)
 *     IppIpsForwardPackets @ 0x1C017CE98 (IppIpsForwardPackets.c)
 */

void __fastcall IppCompleteIpsReceiveContext(__int64 a1, struct _NET_BUFFER_LIST **a2)
{
  struct _NET_BUFFER_LIST **v2; // r14
  __int64 v4; // rsi
  __int64 v5; // r8
  __int64 v6; // rbp
  _QWORD *p_Alignment; // r15
  __int64 v8; // rbx
  struct _NET_BUFFER_LIST *v9; // rcx
  char v10; // al
  void *v11; // rcx
  char v12[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h]
  struct _NET_BUFFER_LIST *v14; // [rsp+90h] [rbp+8h] BYREF
  struct _NET_BUFFER_LIST *v15; // [rsp+98h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = a2;
  v4 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  do
  {
    v15 = 0LL;
    p_Alignment = &v15;
    v8 = *(_QWORD *)(a1 + 24) + 48 * v4;
    v9 = *(struct _NET_BUFFER_LIST **)(v8 + 8);
    if ( !v9 )
      goto LABEL_16;
    v10 = *(_BYTE *)(v8 + 40);
    if ( (v10 & 0xC) != 0 )
    {
      *v2 = v9;
      v2 = *(struct _NET_BUFFER_LIST ***)(v8 + 16);
      goto LABEL_16;
    }
    if ( !*(_QWORD *)(v8 + 32) )
    {
      v13 = *(_QWORD *)(v8 + 8);
      IpIpsProviderDropPackets(v6 + 17456, a1, (__int64)v12);
      goto LABEL_16;
    }
    if ( (v10 & 2) != 0 )
      goto LABEL_14;
    do
    {
      *(_QWORD *)(v8 + 8) = v9->Link.Alignment;
      v9->Link.Alignment = 0LL;
      if ( (v9->Flags & 0x20000000) != 0 )
      {
        IpIpsProviderClonePacket(*(_QWORD *)(v8 + 24), a1, v9, 0LL, 0, 0, 0, &v14);
        v9 = v14;
        if ( !v14 )
          goto LABEL_12;
      }
      else
      {
        v14 = v9;
      }
      *p_Alignment = v9;
      p_Alignment = &v9->Link.Alignment;
LABEL_12:
      v9 = *(struct _NET_BUFFER_LIST **)(v8 + 8);
    }
    while ( v9 );
    v9 = v15;
LABEL_14:
    LOBYTE(v5) = (*(_BYTE *)(v8 + 40) & 1) == 0;
    IppIpsForwardPackets(v9, v9, v5, *(_QWORD *)(v8 + 32));
LABEL_16:
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 <= *(unsigned __int16 *)(a1 + 36) );
  v11 = *(void **)(a1 + 24);
  if ( v11 != (void *)(a1 + 48) )
    ExFreePoolWithTag(v11, 0);
}
