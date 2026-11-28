/*
 * XREFs of Icmpv4ReceiveDatagrams @ 0x1C0061760
 * Callers:
 *     <none>
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C00277A4 (IppInspectLocalDatagramsIn.c)
 *     Icmpv4pHandleError @ 0x1C0061958 (Icmpv4pHandleError.c)
 *     IppChecksumDatagram @ 0x1C007A780 (IppChecksumDatagram.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C015B48C (WPP_SF__IPV4__IPV4_.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C016F508 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C016F7F8 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C01700F8 (Ipv4pHandleRedirect.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0172464 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01727B0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0172AC4 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0172EA4 (Ipv4pHandleTimestampRequest.c)
 */

void __fastcall Icmpv4ReceiveDatagrams(__int64 a1)
{
  __int64 v1; // rbx
  struct _NET_BUFFER *v2; // rdi
  unsigned int DataLength; // r10d
  unsigned __int8 *DataBuffer; // rdi
  __int64 v5; // rsi
  int v6; // edx
  int v7; // eax
  int v8; // ebp
  __int64 v9; // rbp
  __int64 v10; // rcx
  int v11; // [rsp+48h] [rbp-40h]
  char Storage; // [rsp+70h] [rbp-18h] BYREF
  int v13; // [rsp+71h] [rbp-17h]
  __int16 v14; // [rsp+75h] [rbp-13h]
  char v15; // [rsp+77h] [rbp-11h]

  if ( a1 )
  {
    Storage = 0;
    v13 = 0;
    v14 = 0;
    v1 = a1;
    v15 = 0;
    do
    {
      v2 = *(struct _NET_BUFFER **)(*(_QWORD *)(v1 + 8) + 8LL);
      ++dword_1C01B06E8;
      DataLength = v2->DataLength;
      if ( DataLength < 8 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            33LL,
            &WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids,
            DataLength);
        }
        goto LABEL_29;
      }
      if ( (unsigned __int16)IppChecksumDatagram((_DWORD)v2, DataLength, 0, 0, 0, 0, 0) != 0xFFFF )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 34LL, &WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
        }
LABEL_29:
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        ++dword_1C01B06EC;
        goto LABEL_16;
      }
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v2, 8u, &Storage, 4u, 0);
      v5 = *DataBuffer;
      ++dword_1C01B06F0[v5];
      if ( (*(_BYTE *)(v1 + 176) & 0x10) != 0 )
        v6 = 0;
      else
        v6 = *(_DWORD *)(*(_QWORD *)(v1 + 216) + 24LL);
      v7 = IppInspectLocalDatagramsIn(
             0,
             *(_QWORD *)(v1 + 208),
             *(void **)(v1 + 24),
             *(volatile signed __int32 **)(*(_QWORD *)(v1 + 216) + 8LL),
             v6,
             *(_BYTE *)(v1 + 16) & 1,
             1,
             DataBuffer,
             *(_DWORD *)(v1 + 48),
             v11,
             qword_1C01B9298,
             v1,
             *(_QWORD *)(v1 + 8));
      v8 = v7;
      if ( v7 >= 1 )
      {
        v10 = (unsigned int)(v7 - 1);
        if ( (unsigned int)v10 <= 1 )
        {
          LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v10 + qword_1C01B0EF8 + 176);
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF__IPV4__IPV4_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              35,
              (unsigned int)&WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids,
              *(_QWORD *)(v1 + 24),
              **(_QWORD **)(*(_QWORD *)(v1 + 208) + 16LL));
          }
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1071513340;
          if ( v8 == 2 && (unsigned __int8)(v5 - 3) > 2u && (unsigned __int8)(v5 - 11) > 1u )
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741790;
        }
        goto LABEL_16;
      }
      if ( (*(_BYTE *)(v1 + 176) & 0x10) != 0 && (((_BYTE)v5 - 5) & 0xFA) == 0 && (_BYTE)v5 != 6 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 36LL, &WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids);
        }
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        goto LABEL_16;
      }
      v9 = *(_QWORD *)v1;
      *(_QWORD *)v1 = 0LL;
      if ( (unsigned __int8)v5 > 9u )
      {
        if ( (unsigned __int8)v5 == 10 )
        {
          Icmpv4HandleRouterSolicitation(DataBuffer, v1);
          goto LABEL_15;
        }
        if ( (unsigned __int8)v5 <= 0xAu )
          goto LABEL_58;
        if ( (unsigned __int8)v5 <= 0xCu )
          goto LABEL_14;
        if ( (unsigned __int8)v5 == 13 )
        {
          Ipv4pHandleTimestampRequest(DataBuffer, v1);
        }
        else
        {
          if ( (unsigned __int8)v5 != 17 )
          {
LABEL_58:
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                37LL,
                &WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids,
                (unsigned __int8)v5);
            }
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741250;
            goto LABEL_15;
          }
          Ipv4pHandleAddressMaskRequest(DataBuffer, v1);
        }
      }
      else
      {
        if ( (unsigned __int8)v5 == 9 )
        {
          Icmpv4HandleRouterAdvertisement(DataBuffer, v1);
          goto LABEL_15;
        }
        if ( !(_BYTE)v5 )
        {
          Icmpv4pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v1, 0LL);
          goto LABEL_15;
        }
        switch ( (unsigned __int8)v5 )
        {
          case 3u:
LABEL_14:
            Icmpv4pHandleError(DataBuffer, v1);
            break;
          case 5u:
            Ipv4pHandleRedirect(DataBuffer, v1);
            break;
          case 8u:
            Ipv4pHandleEchoRequest(DataBuffer, v1);
            break;
          default:
            goto LABEL_58;
        }
      }
LABEL_15:
      *(_QWORD *)v1 = v9;
LABEL_16:
      v1 = *(_QWORD *)v1;
    }
    while ( v1 );
  }
}
