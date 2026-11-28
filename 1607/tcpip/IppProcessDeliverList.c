/*
 * XREFs of IppProcessDeliverList @ 0x1C004BBD0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C004AD00 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppCreateClonePacketForRaw @ 0x1C00168F8 (IppCreateClonePacketForRaw.c)
 *     IppChecksumDatagram @ 0x1C001BA38 (IppChecksumDatagram.c)
 *     IppDeliverListToProtocol @ 0x1C004BFC0 (IppDeliverListToProtocol.c)
 *     IppDiscardReceivedPackets @ 0x1C0051C70 (IppDiscardReceivedPackets.c)
 *     IppInspectCloneDatagramsIn @ 0x1C007B9A8 (IppInspectCloneDatagramsIn.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C008EFE4 (IppComputeChecksumForLoopbackPacket.c)
 *     IppFillChecksumAtOffset @ 0x1C00BCC24 (IppFillChecksumAtOffset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_sD @ 0x1C015762C (WPP_SF_sD.c)
 */

__int64 __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // ebp
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r15
  int v20; // eax
  int v21; // ebp
  unsigned __int16 v22; // bx
  unsigned __int16 v23; // ax
  __int64 v24; // r9
  _QWORD *v25; // rcx

  result = (__int64)a2 << 6;
  v10 = result + a1 + 488;
  if ( *(_BYTE *)(v10 + 40) )
  {
LABEL_62:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
        result = WPP_SF_sD(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   12,
                   (unsigned int)&WPP_dc17340b51bf32c6a83694ed8785d713_Traceguids,
                   *(_QWORD *)(a1 + 8),
                   a2);
    }
    v25 = (_QWORD *)*a3;
    if ( *a3 )
    {
      do
      {
        result = v25[1];
        *(_DWORD *)(result + 140) = -1073741250;
        v25 = (_QWORD *)*v25;
      }
      while ( v25 );
    }
    goto LABEL_6;
  }
  if ( !*(_QWORD *)v10 )
  {
    do
    {
      result = *(unsigned int *)(v10 + 44);
      if ( (result & 1) != 0 )
        goto LABEL_62;
    }
    while ( (_DWORD)result != _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 44), result + 2, result) );
  }
  result = IppDeliverListToProtocol(v10, a3);
LABEL_6:
  v11 = 2584;
  while ( 1 )
  {
    v12 = *a3;
    if ( !*a3 )
      return result;
    result = *(_QWORD *)v12;
    *a3 = *(_QWORD *)v12;
    *(_QWORD *)v12 = 0LL;
    if ( a3[1] == v12 )
      a3[1] = (__int64)a3;
    if ( !v12 )
      return result;
    v13 = *(_QWORD *)(v12 + 8);
    if ( !v13 )
    {
      v14 = *(_QWORD *)(v12 + 288);
      if ( v14 )
      {
        IppInspectCloneDatagramsIn(v12, *(_QWORD *)(v14 + 8), 0LL, 2584LL);
        IppComputeChecksumForLoopbackPacket(
          a1,
          *(unsigned int *)(*(_QWORD *)(v12 + 288) + 44LL),
          *(_QWORD *)(v12 + 288));
        v11 = 2584;
        **(_QWORD **)(a4 + 8) = *(_QWORD *)(v12 + 288);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(v12 + 288);
        *(_QWORD *)(v12 + 288) = 0LL;
      }
      goto LABEL_14;
    }
    v15 = *(_DWORD *)(v13 + 140);
    if ( !a4 )
    {
      if ( (*(_BYTE *)(v12 + 176) & 4) == 0 && (v15 < 0 || *(_DWORD *)(v12 + 296) == 11) )
      {
        v17 = *(_DWORD *)(v12 + 296);
        if ( v17 <= 0xB && _bittest(&v11, v17) )
        {
          if ( v15 == -1071513340 )
            *(_DWORD *)(v12 + 296) = 9;
          if ( (unsigned int)IppDiscardReceivedPackets(a1, *(unsigned int *)(v12 + 296), v12, 0LL) )
          {
            result = *(_QWORD *)(a6 + 8);
            *(_QWORD *)result = v12;
            *(_QWORD *)(a6 + 8) = v12;
          }
          else
          {
            result = *(_QWORD *)(a5 + 8);
            *(_QWORD *)result = v12;
            *(_QWORD *)(a5 + 8) = v12;
          }
          goto LABEL_6;
        }
        *(_DWORD *)(v13 + 140) = 0;
      }
LABEL_20:
      *(_DWORD *)(*(_QWORD *)(v12 + 8) + 140LL) = 0;
      goto LABEL_14;
    }
    if ( (v15 >= 1073741862 || v15 < -1071513339)
      && (v15 == -1073741790 || v15 > -1073741251 && (v15 == 1073741862 || v15 == -1071513340 || v15 <= -1073741249)) )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_dc17340b51bf32c6a83694ed8785d713_Traceguids,
          (unsigned int)v15);
      }
      v18 = *(_QWORD *)(v12 + 288);
      if ( v18 )
      {
        **(_QWORD **)(a6 + 8) = v18;
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(v12 + 288);
        *(_QWORD *)(v12 + 288) = 0LL;
      }
      result = IppCreateClonePacketForRaw(v12, a1, 1);
      v19 = result;
      v11 = 2584;
      if ( result )
      {
        switch ( v15 )
        {
          case 1073741862:
            v20 = 256;
            break;
          case -1071513340:
            v20 = 9;
            break;
          case -1073741249:
            v20 = 4;
            break;
          case -1073741790:
            v20 = 11;
            break;
          default:
            v20 = 3;
            break;
        }
        *(_DWORD *)(v19 + 296) = v20;
        if ( v20 == 3 && *(int **)(*(_QWORD *)(v19 + 192) + 40LL) == &Ipv6Global )
          *(_DWORD *)(v19 + 300) = _byteswap_ulong(*(unsigned __int16 *)(v19 + 282));
        else
          *(_DWORD *)(v19 + 300) = 0;
        *(_DWORD *)(*(_QWORD *)(v19 + 8) + 140LL) = -1073741250;
        if ( *(_DWORD *)(v19 + 312) == *(_DWORD *)(v19 + 48) )
        {
          v21 = *(_DWORD *)(v19 + 44);
          if ( (v21 == 6 || v21 == 17) && (*(_BYTE *)(v19 + 178) & 8) != 0 )
          {
            v22 = 6;
            if ( v21 == 6 )
              v22 = 16;
            IppFillChecksumAtOffset(0LL, v22, *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL), 2584LL);
            v23 = IppChecksumDatagram(
                    *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL),
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL) + 24LL),
                    **(_QWORD **)(*(_QWORD *)(v19 + 216) + 16LL),
                    v19 + 224,
                    *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                    v21,
                    0);
            IppFillChecksumAtOffset(v23, v22, *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL), v24);
            *(_BYTE *)(v19 + 178) &= ~8u;
          }
        }
        result = *(_QWORD *)(a4 + 8);
        *(_QWORD *)result = v19;
        *(_QWORD *)(a4 + 8) = v19;
        goto LABEL_6;
      }
    }
    else
    {
      v16 = *(_QWORD *)(v12 + 288);
      if ( !v16 )
        goto LABEL_20;
      IppInspectCloneDatagramsIn(v12, *(_QWORD *)(v16 + 8), 0LL, 2584LL);
      IppComputeChecksumForLoopbackPacket(a1, *(unsigned int *)(*(_QWORD *)(v12 + 288) + 44LL), *(_QWORD *)(v12 + 288));
      v11 = 2584;
      **(_QWORD **)(a4 + 8) = *(_QWORD *)(v12 + 288);
      *(_QWORD *)(a4 + 8) = *(_QWORD *)(v12 + 288);
      *(_DWORD *)(*(_QWORD *)(v12 + 8) + 140LL) = 0;
LABEL_14:
      result = *(_QWORD *)(a6 + 8);
      *(_QWORD *)result = v12;
      *(_QWORD *)(a6 + 8) = v12;
    }
  }
}
