/*
 * XREFs of TcpTlProviderReleaseIndicationList @ 0x1C0015F90
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_p @ 0x1C0124270 (Template_p.c)
 */

__int64 __fastcall TcpTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *Alignment; // rdi
  __int64 v3; // rbx
  __int64 *v4; // rsi
  struct _NET_BUFFER *v5; // rbx
  __int64 *v6; // rax
  struct _NET_BUFFER *v8; // rbx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  Alignment = *(struct _NET_BUFFER **)(a2 + 16);
  if ( Alignment->MdlChain == (PMDL)-1LL )
  {
    while ( Alignment )
    {
      (*((void (__fastcall **)(_QWORD, _QWORD, PVOID))&Alignment->NetBufferHeader.Link + 5))(
        *(_QWORD *)&Alignment->ChecksumBias,
        LODWORD(Alignment->NdisPoolHandle),
        Alignment->NdisReserved[0]);
      v8 = Alignment;
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      TcpDereferenceTcb((__int64)v8->ProtocolReserved[1]);
      FsbFree(v8);
    }
  }
  else
  {
    v3 = 0LL;
    v4 = &v9;
    v9 = 0LL;
    if ( Alignment )
    {
      do
      {
        v5 = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        Alignment->Link.Alignment = 0LL;
        Alignment->DataLength = (ULONG)Alignment->ProtocolReserved[2];
        NdisAdjustNetBufferCurrentMdl(Alignment);
        v6 = (__int64 *)Alignment->ProtocolReserved[3];
        Alignment = v5;
        *v4 = (__int64)v6;
        v4 = v6;
      }
      while ( v5 );
      v3 = v9;
    }
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
      Template_p(a1, &TCP_RELEASE_INDICATION, &MICROSOFT_TCPIP_PROVIDER, v3);
    if ( v3 )
      NetioDereferenceNetBufferListChain(v3, 0LL);
  }
  return 0LL;
}
