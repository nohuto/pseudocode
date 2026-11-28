/*
 * XREFs of IppProcessDeliverList @ 0x1C007CF70
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0047EA0 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppCreateClonePacketForRaw @ 0x1C007CE7C (IppCreateClonePacketForRaw.c)
 *     IppDeliverListToProtocol @ 0x1C007D314 (IppDeliverListToProtocol.c)
 *     IppDiscardReceivedPackets @ 0x1C007D3D4 (IppDiscardReceivedPackets.c)
 *     IppChecksumDatagram @ 0x1C009D6C0 (IppChecksumDatagram.c)
 *     IppInspectCloneDatagramsIn @ 0x1C00A23A0 (IppInspectCloneDatagramsIn.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C00A26B4 (IppComputeChecksumForLoopbackPacket.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_sD @ 0x1C016490C (WPP_SF_sD.c)
 *     IppFillChecksumAtOffset @ 0x1C016E12C (IppFillChecksumAtOffset.c)
 */

__int64 __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rbp
  int v21; // eax
  int v22; // esi
  _QWORD *v23; // rcx
  unsigned __int16 v24; // bx
  unsigned __int16 v25; // ax

  result = (__int64)a2 << 6;
  v10 = result + a1 + 504;
  if ( *(_BYTE *)(v10 + 40) )
  {
LABEL_59:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
        result = WPP_SF_sD(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   12,
                   (unsigned int)&WPP_1256829c491a3e0abd4679767965c1e6_Traceguids,
                   *(_QWORD *)(a1 + 8),
                   a2);
    }
    v23 = (_QWORD *)*a3;
    if ( *a3 )
    {
      do
      {
        result = v23[1];
        *(_DWORD *)(result + 140) = -1073741250;
        v23 = (_QWORD *)*v23;
      }
      while ( v23 );
    }
    goto LABEL_6;
  }
  if ( !*(_QWORD *)v10 )
  {
    do
    {
      result = *(unsigned int *)(v10 + 44);
      if ( (result & 1) != 0 )
        goto LABEL_59;
    }
    while ( (_DWORD)result != _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 44), result + 2, result) );
  }
  result = IppDeliverListToProtocol(v10, a3);
LABEL_6:
  v11 = 2584LL;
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
      v16 = *(_QWORD *)(v12 + 288);
      if ( v16 )
      {
        IppInspectCloneDatagramsIn(v12, *(_QWORD *)(v16 + 8), 2584LL);
        IppComputeChecksumForLoopbackPacket(
          a1,
          *(unsigned int *)(*(_QWORD *)(v12 + 288) + 44LL),
          *(_QWORD *)(v12 + 288));
        v11 = 2584LL;
        **(_QWORD **)(a4 + 8) = *(_QWORD *)(v12 + 288);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(v12 + 288);
        *(_QWORD *)(v12 + 288) = 0LL;
      }
      goto LABEL_19;
    }
    v14 = *(_DWORD *)(v13 + 140);
    if ( a4 )
    {
      if ( (v14 < -1071513339 || v14 >= 1073741862)
        && (v14 == -1073741790 || v14 > -1073741251 && (v14 == -1071513340 || v14 <= -1073741249 || v14 == 1073741862)) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13LL,
            &WPP_1256829c491a3e0abd4679767965c1e6_Traceguids,
            (unsigned int)v14);
        }
        v19 = *(_QWORD *)(v12 + 288);
        if ( v19 )
        {
          **(_QWORD **)(a6 + 8) = v19;
          *(_QWORD *)(a6 + 8) = *(_QWORD *)(v12 + 288);
          *(_QWORD *)(v12 + 288) = 0LL;
        }
        LOBYTE(v11) = 1;
        result = IppCreateClonePacketForRaw(v12, a1, v11, a4);
        v20 = result;
        v11 = 2584LL;
        if ( result )
        {
          switch ( v14 )
          {
            case -1071513340:
              v21 = 9;
              break;
            case -1073741249:
              v21 = 4;
              break;
            case 1073741862:
              v21 = 256;
              break;
            case -1073741790:
              v21 = 11;
              break;
            default:
              v21 = 3;
              break;
          }
          *(_DWORD *)(v20 + 296) = v21;
          if ( v21 == 3 && *(int **)(*(_QWORD *)(v20 + 192) + 40LL) == &Ipv6Global )
            *(_DWORD *)(v20 + 300) = _byteswap_ulong(*(unsigned __int16 *)(v20 + 282));
          else
            *(_DWORD *)(v20 + 300) = 0;
          *(_DWORD *)(*(_QWORD *)(v20 + 8) + 140LL) = -1073741250;
          if ( *(_DWORD *)(v20 + 312) == *(_DWORD *)(v20 + 48) )
          {
            v22 = *(_DWORD *)(v20 + 44);
            if ( (v22 == 17 || v22 == 6) && (*(_BYTE *)(v20 + 178) & 8) != 0 )
            {
              v24 = 16;
              if ( v22 != 6 )
                v24 = 6;
              IppFillChecksumAtOffset(0LL, v24, *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL));
              v25 = IppChecksumDatagram(
                      *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL),
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL) + 24LL),
                      **(_QWORD **)(*(_QWORD *)(v20 + 216) + 16LL),
                      (int)v20 + 224,
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                      v22,
                      0);
              IppFillChecksumAtOffset(v25, v24, *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL));
              *(_BYTE *)(v20 + 178) &= ~8u;
            }
          }
          result = *(_QWORD *)(a4 + 8);
          *(_QWORD *)result = v20;
          *(_QWORD *)(a4 + 8) = v20;
          goto LABEL_6;
        }
      }
      else
      {
        v15 = *(_QWORD *)(v12 + 288);
        if ( !v15 )
          goto LABEL_16;
        IppInspectCloneDatagramsIn(v12, *(_QWORD *)(v15 + 8), 2584LL);
        IppComputeChecksumForLoopbackPacket(
          a1,
          *(unsigned int *)(*(_QWORD *)(v12 + 288) + 44LL),
          *(_QWORD *)(v12 + 288));
        v11 = 2584LL;
        **(_QWORD **)(a4 + 8) = *(_QWORD *)(v12 + 288);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(v12 + 288);
        *(_DWORD *)(*(_QWORD *)(v12 + 8) + 140LL) = 0;
LABEL_19:
        result = *(_QWORD *)(a6 + 8);
        *(_QWORD *)result = v12;
        *(_QWORD *)(a6 + 8) = v12;
      }
    }
    else
    {
      if ( (*(_BYTE *)(v12 + 176) & 4) != 0 || v14 >= 0 && *(_DWORD *)(v12 + 296) != 11 )
        goto LABEL_16;
      v17 = *(_DWORD *)(v12 + 296);
      if ( v17 > 0xB || !_bittest((const int *)&v11, v17) )
      {
        *(_DWORD *)(v13 + 140) = 0;
LABEL_16:
        *(_DWORD *)(*(_QWORD *)(v12 + 8) + 140LL) = 0;
        goto LABEL_19;
      }
      if ( v14 == -1071513340 )
        *(_DWORD *)(v12 + 296) = 9;
      v18 = IppDiscardReceivedPackets(a1, *(unsigned int *)(v12 + 296), v12, 0LL);
      v11 = 2584LL;
      if ( v18 )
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
    }
  }
}
