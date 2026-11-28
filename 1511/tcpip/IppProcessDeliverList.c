/*
 * XREFs of IppProcessDeliverList @ 0x1C003DAC0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C003CE50 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppDeliverListToProtocol @ 0x1C003DF40 (IppDeliverListToProtocol.c)
 *     IppDiscardReceivedPackets @ 0x1C007407C (IppDiscardReceivedPackets.c)
 *     IppCreateClonePacketForRaw @ 0x1C0077028 (IppCreateClonePacketForRaw.c)
 *     IppChecksumDatagram @ 0x1C007A780 (IppChecksumDatagram.c)
 *     IppInspectCloneDatagramsIn @ 0x1C0084804 (IppInspectCloneDatagramsIn.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C00A4F28 (IppComputeChecksumForLoopbackPacket.c)
 *     IppFillChecksumAtOffset @ 0x1C00B51C8 (IppFillChecksumAtOffset.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_sD @ 0x1C014D848 (WPP_SF_sD.c)
 */

__int64 __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  __int64 v9; // r14
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  int v12; // edx
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdi
  int v20; // eax
  int v21; // esi
  unsigned __int16 v22; // bx
  unsigned __int16 v23; // ax
  unsigned int v24; // eax

  result = (__int64)a2 << 6;
  v9 = a3;
  v10 = result + a1 + 496;
  if ( *(_BYTE *)(v10 + 40) )
  {
LABEL_6:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
        result = WPP_SF_sD(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   12,
                   (unsigned int)&WPP_af66dcdc5386d913eabc714f8f54d388_Traceguids,
                   *(_QWORD *)(a1 + 8),
                   a2);
    }
    v11 = *(_QWORD **)v9;
    if ( *(_QWORD *)v9 )
    {
      do
      {
        result = v11[1];
        *(_DWORD *)(result + 140) = -1073741250;
        v11 = (_QWORD *)*v11;
      }
      while ( v11 );
    }
    goto LABEL_12;
  }
  if ( !*(_QWORD *)v10 )
  {
    do
    {
      result = *(unsigned int *)(v10 + 44);
      if ( (result & 1) != 0 )
        goto LABEL_6;
    }
    while ( (_DWORD)result != _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 44), result + 2, result) );
  }
  result = IppDeliverListToProtocol(v10, a3);
LABEL_12:
  v12 = 2584;
  while ( 1 )
  {
    v13 = *(_QWORD **)v9;
    if ( !*(_QWORD *)v9 )
      return result;
    result = *v13;
    *(_QWORD *)v9 = *v13;
    *v13 = 0LL;
    if ( *(_QWORD **)(v9 + 8) == v13 )
      *(_QWORD *)(v9 + 8) = v9;
    if ( !v13 )
      return result;
    v14 = v13[1];
    if ( !v14 )
    {
      v15 = v13[36];
      if ( v15 )
      {
        IppInspectCloneDatagramsIn(v13, *(_QWORD *)(v15 + 8));
        IppComputeChecksumForLoopbackPacket(a1, *(unsigned int *)(v13[36] + 44LL), v13[36]);
        **(_QWORD **)(a4 + 8) = v13[36];
        *(_QWORD *)(a4 + 8) = v13[36];
        v13[36] = 0LL;
      }
      goto LABEL_20;
    }
    v16 = *(_DWORD *)(v14 + 140);
    if ( a4 )
    {
      if ( v16 == -1073741790 || (unsigned int)(v16 + 1073741250) <= 1 || v16 == -1071513340 || v16 == 1073741862 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13LL,
            &WPP_af66dcdc5386d913eabc714f8f54d388_Traceguids,
            (unsigned int)v16);
        }
        v18 = v13[36];
        if ( v18 )
        {
          **(_QWORD **)(a6 + 8) = v18;
          *(_QWORD *)(a6 + 8) = v13[36];
          v13[36] = 0LL;
        }
        LOBYTE(a3) = 1;
        result = IppCreateClonePacketForRaw(v13, a1, a3);
        v19 = result;
        v12 = 2584;
        if ( result )
        {
          switch ( v16 )
          {
            case -1071513340:
              v20 = 9;
              break;
            case -1073741790:
              v20 = 11;
              break;
            case -1073741250:
              v20 = 3;
              break;
            case -1073741249:
              v20 = 4;
              break;
            default:
              v20 = 256;
              if ( v16 != 1073741862 )
                v20 = 266;
              break;
          }
          *(_DWORD *)(v19 + 296) = v20;
          if ( v20 == 3 && *(int **)(*(_QWORD *)(v19 + 192) + 120LL) == &Ipv6Global )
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
              IppFillChecksumAtOffset(0LL, v22, *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL));
              v23 = IppChecksumDatagram(
                      *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL),
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL) + 24LL),
                      **(_QWORD **)(*(_QWORD *)(v19 + 216) + 16LL),
                      (int)v19 + 224,
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                      v21,
                      0);
              IppFillChecksumAtOffset(v23, v22, *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL));
              *(_BYTE *)(v19 + 178) &= ~8u;
            }
          }
          result = *(_QWORD *)(a4 + 8);
          *(_QWORD *)result = v19;
          *(_QWORD *)(a4 + 8) = v19;
          goto LABEL_12;
        }
      }
      else
      {
        v17 = v13[36];
        if ( v17 )
        {
          IppInspectCloneDatagramsIn(v13, *(_QWORD *)(v17 + 8));
          IppComputeChecksumForLoopbackPacket(a1, *(unsigned int *)(v13[36] + 44LL), v13[36]);
          **(_QWORD **)(a4 + 8) = v13[36];
          *(_QWORD *)(a4 + 8) = v13[36];
        }
        v12 = 2584;
LABEL_29:
        *(_DWORD *)(v13[1] + 140LL) = 0;
        result = *(_QWORD *)(a6 + 8);
        *(_QWORD *)result = v13;
        *(_QWORD *)(a6 + 8) = v13;
      }
    }
    else
    {
      if ( (v13[22] & 4) != 0 || v16 >= 0 && *((_DWORD *)v13 + 74) != 11 )
        goto LABEL_29;
      v24 = *((_DWORD *)v13 + 74);
      if ( v24 > 0xB || !_bittest(&v12, v24) )
      {
        *(_DWORD *)(v14 + 140) = 0;
        goto LABEL_29;
      }
      if ( v16 == -1071513340 )
        *((_DWORD *)v13 + 74) = 9;
      if ( (unsigned int)IppDiscardReceivedPackets(a1, *((unsigned int *)v13 + 74), v13, 0LL) )
      {
LABEL_20:
        result = *(_QWORD *)(a6 + 8);
        v12 = 2584;
        *(_QWORD *)result = v13;
        *(_QWORD *)(a6 + 8) = v13;
      }
      else
      {
        result = *(_QWORD *)(a5 + 8);
        v12 = 2584;
        *(_QWORD *)result = v13;
        *(_QWORD *)(a5 + 8) = v13;
      }
    }
  }
}
