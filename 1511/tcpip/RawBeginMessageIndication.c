/*
 * XREFs of RawBeginMessageIndication @ 0x1C00A0A44
 * Callers:
 *     RawDeliverDatagrams @ 0x1C00A0800 (RawDeliverDatagrams.c)
 * Callees:
 *     InetInspectReceiveDatagram @ 0x1C0016AA0 (InetInspectReceiveDatagram.c)
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_ @ 0x1C0130E84 (WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C01860EC (InetAllocateAndQueryAncillaryDataAf.c)
 */

__int64 __fastcall RawBeginMessageIndication(__int64 a1, _QWORD *a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  unsigned __int16 v7; // dx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rcx
  _DWORD *v15; // r15
  __int64 v16; // rax
  __int64 AncillaryDataAf; // rax
  __int16 v19; // r8
  ADDRESS_FAMILY *v20; // rax
  UCHAR v21; // al
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  UCHAR v25; // al
  int v26; // r8d
  int v27; // [rsp+30h] [rbp-51h]
  int v28; // [rsp+30h] [rbp-51h]
  int v29; // [rsp+40h] [rbp-41h]
  __int128 v30; // [rsp+68h] [rbp-19h]
  __int128 v31; // [rsp+78h] [rbp-9h] BYREF
  __int128 v32; // [rsp+88h] [rbp+7h] BYREF
  __int128 v33; // [rsp+98h] [rbp+17h] BYREF

  v7 = *(_WORD *)(a1 + 24);
  if ( v7 == 2 )
    v10 = *(_DWORD *)(a5 + 48);
  else
    v10 = 0;
  v11 = InetInspectReceiveDatagram(a2[11], v7, *(_DWORD *)(a5 + 44), 0, 0, v27, a5, v29, 0, v10);
  *a6 = v11;
  if ( (v11 & 0xFFFFFFFD) == 0 )
    return 0LL;
  v13 = FsbAllocate(RawMessageIndicationPool);
  if ( v13 )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a5 + 8), v12);
    v14 = *(_QWORD *)(a5 + 8);
    *(_QWORD *)v13 = 0LL;
    v15 = (_DWORD *)(v13 + 40);
    *(_QWORD *)(v13 + 72) = v14;
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v13 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 16LL);
    v16 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 24LL);
    *(_QWORD *)(v13 + 32) = 0LL;
    *(_DWORD *)(v13 + 40) = 0;
    *(_QWORD *)(v13 + 48) = v13 + 112;
    *(_QWORD *)(v13 + 24) = v16;
    *(_QWORD *)(v13 + 56) = v13 + 80;
    InetSetSockAddr(
      *(_WORD *)(a2[7] + 24LL),
      a2[7] != a1,
      v13 + 80,
      **(const IN_ADDR ***)(*(_QWORD *)(a5 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL) + 8LL),
      0);
    InetSetSockAddr(
      *(_WORD *)(a2[7] + 24LL),
      a2[7] != a1,
      v13 + 112,
      *(const IN_ADDR **)(a5 + 24),
      *(_DWORD *)(a5 + 20),
      0);
    AncillaryDataAf = 0LL;
    if ( a4 )
    {
      *v15 = a4;
      AncillaryDataAf = InetAllocateAndQueryAncillaryDataAf(a1, a3, a5, 0, v13 + 40);
    }
    else
    {
      *v15 = 0;
    }
    *(_QWORD *)(v13 + 32) = AncillaryDataAf;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      *(_QWORD *)&v30 = *(_QWORD *)(v13 + 56);
      v19 = SOCKADDR_SIZE(*(_WORD *)v30);
      v20 = *(ADDRESS_FAMILY **)(v13 + 48);
      WORD4(v30) = v19;
      v31 = v30;
      *(_QWORD *)&v30 = v20;
      v21 = SOCKADDR_SIZE(*v20);
      v22 = a2[7];
      WORD4(v30) = v21;
      v23 = a2[14];
      v32 = v30;
      *(_QWORD *)&v30 = InetFormatLocalSockAddrAtDispatchLevel(v22, v24, v23, 0LL);
      v25 = SOCKADDR_SIZE(*(_WORD *)v30);
      v28 = *(_DWORD *)(v13 + 24);
      WORD4(v30) = v25;
      v33 = v30;
      WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v25,
        v26,
        (_DWORD)a2,
        (__int64)&v33,
        v28,
        (__int64)&v32,
        (__int64)&v31);
    }
  }
  return v13;
}
