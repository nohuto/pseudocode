/*
 * XREFs of IppCreateLoopbackSplitList @ 0x1C00A8370
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     IppCreateStrongClonePacket @ 0x1C00A82A8 (IppCreateStrongClonePacket.c)
 *     IppSetNdisChecksumForLoopbackPacket @ 0x1C00A84C4 (IppSetNdisChecksumForLoopbackPacket.c)
 *     IppCreateClonePacket @ 0x1C00A84F8 (IppCreateClonePacket.c)
 *     IppPendPacket @ 0x1C00B5CB0 (IppPendPacket.c)
 */

char __fastcall IppCreateLoopbackSplitList(__int64 a1, char a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // r14
  char v5; // r12
  char v6; // r13
  char v8; // al
  __int64 v10; // rbx
  _QWORD *v11; // rbp
  _QWORD *v12; // rbx
  _QWORD *v13; // r15
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r10
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r10
  __int64 v23; // [rsp+70h] [rbp+18h]

  v23 = a3;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  *a4 = 0LL;
  v6 = 0;
  a4[1] = (__int64)a4;
  v8 = a2;
  v10 = *(_QWORD *)(v4 + 144);
  if ( (v10 & 4) != 0 )
  {
    v5 = 1;
  }
  else
  {
    if ( (v10 & 8) == 0 )
      goto LABEL_3;
    v6 = 1;
  }
  if ( *(_DWORD *)(a1 + 248) == 1 )
    *(_BYTE *)(a1 + 178) |= 8u;
LABEL_3:
  v11 = *(_QWORD **)(v4 + 8);
  if ( *v11 || a2 )
  {
    v12 = *(_QWORD **)(v4 + 8);
    if ( v11 )
    {
      while ( 1 )
      {
        v13 = (_QWORD *)*v12;
        *v12 = 0LL;
        *(_QWORD *)(v4 + 8) = v12;
        v14 = v8 ? IppCreateStrongClonePacket(a1, a3) : IppCreateClonePacket(a1, a3);
        *v12 = v13;
        *(_QWORD *)(v4 + 8) = v11;
        if ( !v14 )
          break;
        LOBYTE(v16) = v6;
        LOBYTE(v15) = v5;
        IppSetNdisChecksumForLoopbackPacket(*(_QWORD *)(v14 + 8), v15, v16, *(_QWORD *)(*(_QWORD *)(v14 + 8) + 144LL));
        a3 = v23;
        *(_QWORD *)(v17 + 16) = 0LL;
        *(_QWORD *)(v17 + 24) = 0LL;
        *(_QWORD *)a4[1] = v17;
        v8 = a2;
        a4[1] = v17;
        v12 = (_QWORD *)*v12;
        if ( !v12 )
          return 1;
      }
      if ( *a4 )
      {
        IppCompleteAndFreePacketList(*a4, 0);
        *a4 = 0LL;
        a4[1] = (__int64)a4;
      }
    }
    return 1;
  }
  else
  {
    if ( IppPendPacket(a1) )
    {
      LOBYTE(v20) = v6;
      LOBYTE(v19) = v5;
      IppSetNdisChecksumForLoopbackPacket(v4, v19, v20, v10);
      *(_QWORD *)a4[1] = v21;
      a4[1] = v21;
    }
    else
    {
      IppCompleteAndFreePacketList(a1, 0);
    }
    return 0;
  }
}
