/*
 * XREFs of RawBeginMessageIndication @ 0x1C00145DC
 * Callers:
 *     RawDeliverDatagrams @ 0x1C001406C (RawDeliverDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0015694 (InetSetSockAddr.c)
 *     InetInspectReceiveDatagram @ 0x1C0040F20 (InetInspectReceiveDatagram.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_ @ 0x1C013E9C0 (WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C01B1AB8 (InetAllocateAndQueryAncillaryDataAf.c)
 */

__int64 __fastcall RawBeginMessageIndication(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // edx
  __int16 v19; // dx
  ADDRESS_FAMILY *v20; // rax
  UCHAR v21; // al
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  UCHAR v25; // al
  int v26; // r8d
  int v27; // [rsp+30h] [rbp-51h]
  __int128 v28; // [rsp+68h] [rbp-19h]
  __int128 v29; // [rsp+78h] [rbp-9h] BYREF
  __int128 v30; // [rsp+88h] [rbp+7h] BYREF
  __int128 v31; // [rsp+98h] [rbp+17h] BYREF

  v10 = InetInspectReceiveDatagram(
          a2,
          *(_QWORD *)(a2 + 88),
          *(unsigned __int16 *)(a1 + 24),
          *(unsigned int *)(a5 + 44),
          0,
          0);
  *a6 = v10;
  if ( (v10 & 0xFFFFFFFD) == 0 )
    return 0LL;
  v11 = FsbAllocate(RawMessageIndicationPool);
  if ( v11 )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a5 + 8));
    v12 = *(_QWORD *)(a5 + 8);
    *(_QWORD *)v11 = 0LL;
    *(_QWORD *)(v11 + 72) = v12;
    v13 = *(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL);
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(v13 + 8);
    *(_DWORD *)(v11 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 16LL);
    v14 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 24LL);
    *(_QWORD *)(v11 + 32) = 0LL;
    *(_QWORD *)(v11 + 24) = v14;
    *(_QWORD *)(v11 + 48) = v11 + 112;
    *(_QWORD *)(v11 + 56) = v11 + 80;
    v15 = *(_QWORD *)(a2 + 56);
    LOBYTE(v13) = v15 != a1;
    InetSetSockAddr(
      *(unsigned __int16 *)(v15 + 24),
      v13,
      v11 + 80,
      **(_QWORD **)(*(_QWORD *)(a5 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL) + 8LL),
      0);
    v16 = *(_QWORD *)(a2 + 56);
    LOBYTE(v17) = v16 != a1;
    InetSetSockAddr(*(unsigned __int16 *)(v16 + 24), v17, v11 + 112, *(_QWORD *)(a5 + 24), *(_DWORD *)(a5 + 20), 0);
    if ( a4 )
    {
      *(_QWORD *)(v11 + 32) = InetAllocateAndQueryAncillaryDataAf(a1, a3, a5, 0, a4, 0, v11 + 40);
    }
    else
    {
      *(_DWORD *)(v11 + 40) = 0;
      *(_QWORD *)(v11 + 32) = 0LL;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      *(_QWORD *)&v28 = *(_QWORD *)(v11 + 56);
      v19 = SOCKADDR_SIZE(*(_WORD *)v28);
      v20 = *(ADDRESS_FAMILY **)(v11 + 48);
      WORD4(v28) = v19;
      v29 = v28;
      *(_QWORD *)&v28 = v20;
      v21 = SOCKADDR_SIZE(*v20);
      v22 = *(_QWORD *)(a2 + 112);
      v23 = *(_QWORD *)(a2 + 56);
      WORD4(v28) = v21;
      v24 = *(_DWORD *)(a2 + 24) >> 4;
      LOBYTE(v24) = (*(_DWORD *)(a2 + 24) & 0x10) != 0;
      v30 = v28;
      *(_QWORD *)&v28 = InetFormatLocalSockAddrAtDispatchLevel(v23, v24, v22, 0LL);
      v25 = SOCKADDR_SIZE(*(_WORD *)v28);
      v27 = *(_DWORD *)(v11 + 24);
      WORD4(v28) = v25;
      v31 = v28;
      WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v25,
        v26,
        a2,
        (__int64)&v31,
        v27,
        (__int64)&v30,
        (__int64)&v29);
    }
  }
  return v11;
}
