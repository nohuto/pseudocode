/*
 * XREFs of IppCreateLoopbackSplitList @ 0x1C009438C
 * Callers:
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppCreateStrongClonePacket @ 0x1C0094484 (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacket @ 0x1C0094544 (IppCreateClonePacket.c)
 *     IppPendPacket @ 0x1C016633C (IppPendPacket.c)
 */

char __fastcall IppCreateLoopbackSplitList(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  char v5; // r12
  char v6; // r13
  char v8; // al
  __int64 v9; // rbx
  _QWORD *v11; // r15
  _QWORD *v12; // rbx
  _QWORD *v13; // r12
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v18; // rcx
  int v19; // ebx
  int v20; // eax
  char v21; // [rsp+70h] [rbp+48h]
  __int64 v22; // [rsp+70h] [rbp+48h]
  __int64 v24; // [rsp+80h] [rbp+58h]
  __int64 v25; // [rsp+88h] [rbp+60h]

  v24 = a3;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  *(_QWORD *)a4 = 0LL;
  v6 = 0;
  *(_QWORD *)(a4 + 8) = a4;
  v8 = a2;
  v21 = 0;
  v9 = *(_QWORD *)(v4 + 144);
  if ( (v9 & 4) != 0 )
  {
    v5 = 1;
    v21 = 1;
  }
  else
  {
    if ( (v9 & 8) == 0 )
      goto LABEL_3;
    v6 = 1;
  }
  if ( *(_DWORD *)(a1 + 248) == 1 )
    *(_BYTE *)(a1 + 178) |= 8u;
LABEL_3:
  v11 = *(_QWORD **)(v4 + 8);
  if ( !*v11 && !a2 )
  {
    v18 = IppPendPacket();
    if ( !v18 )
    {
      IppCompleteAndFreePacketList((_QWORD *)a1, 0);
      return 0;
    }
    HIDWORD(v22) = HIDWORD(v9);
    if ( v5 )
    {
      v19 = v9 & 0xFFFFFFF0 | 8;
    }
    else
    {
      if ( !v6 )
        goto LABEL_20;
      v19 = v9 & 0xFFFFFFE4 | 0x10;
    }
    LODWORD(v22) = v19;
    *(_QWORD *)(v4 + 144) = v22;
LABEL_20:
    **(_QWORD **)(a4 + 8) = v18;
    *(_QWORD *)(a4 + 8) = v18;
    return 0;
  }
  v12 = *(_QWORD **)(v4 + 8);
  if ( !v11 )
    return 1;
  while ( 1 )
  {
    v13 = (_QWORD *)*v12;
    *v12 = 0LL;
    *(_QWORD *)(v4 + 8) = v12;
    v14 = v8 ? IppCreateStrongClonePacket(a1, a3) : IppCreateClonePacket(a1, a3);
    *v12 = v13;
    v15 = v14;
    *(_QWORD *)(v4 + 8) = v11;
    if ( !v14 )
      break;
    v16 = *(_QWORD *)(v14 + 8);
    v25 = *(_QWORD *)(v16 + 144);
    if ( v21 )
    {
      v20 = v25 & 0xFFFFFFF0 | 8;
LABEL_29:
      LODWORD(v25) = v20;
      *(_QWORD *)(v16 + 144) = v25;
      goto LABEL_11;
    }
    if ( v6 )
    {
      v20 = v25 & 0xFFFFFFE4 | 0x10;
      goto LABEL_29;
    }
LABEL_11:
    a3 = v24;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
    **(_QWORD **)(a4 + 8) = v15;
    v8 = a2;
    *(_QWORD *)(a4 + 8) = v15;
    v12 = (_QWORD *)*v12;
    if ( !v12 )
      return 1;
  }
  if ( *(_QWORD *)a4 )
  {
    IppCompleteAndFreePacketList(*(_QWORD **)a4, 0);
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 8) = a4;
  }
  return 1;
}
