/*
 * XREFs of IgmpReceiveDatagrams @ 0x1C0068FD0
 * Callers:
 *     <none>
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C00277A4 (IppInspectLocalDatagramsIn.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0066A18 (IppProcessMulticastDiscoveryQuery.c)
 *     IppChecksumDatagram @ 0x1C007A780 (IppChecksumDatagram.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C015B48C (WPP_SF__IPV4__IPV4_.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0161334 (IppProcessMulticastDiscoveryReport.c)
 */

void __fastcall IgmpReceiveDatagrams(__int64 a1)
{
  __int64 v1; // rbx
  struct _NET_BUFFER *v2; // rdi
  unsigned int DataLength; // r10d
  _DWORD *v4; // r13
  unsigned __int8 *DataBuffer; // rsi
  int v6; // edx
  int v7; // eax
  int v8; // ebp
  unsigned __int8 v9; // r8
  unsigned int v10; // r8d
  unsigned __int8 v11; // al
  unsigned __int64 v12; // r12
  int v13; // r15d
  int v14; // r14d
  int v15; // esi
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rdx
  TraceLoggingHProvider v19; // rcx
  unsigned __int8 *v20; // rax
  unsigned __int8 *v21; // r8
  ULONG v22; // ebp
  unsigned __int8 v23; // al
  int v24; // ecx
  PVOID v25; // rax
  int v26; // [rsp+48h] [rbp-80h]
  __int64 v27; // [rsp+70h] [rbp-58h]
  PVOID P; // [rsp+78h] [rbp-50h]
  char Storage; // [rsp+80h] [rbp-48h] BYREF
  __int64 v30; // [rsp+81h] [rbp-47h]
  __int16 v31; // [rsp+89h] [rbp-3Fh]
  char v32; // [rsp+8Bh] [rbp-3Dh]

  Storage = 0;
  v1 = a1;
  v30 = 0LL;
  v31 = 0;
  v32 = 0;
  v27 = 0LL;
  P = 0LL;
  if ( a1 )
  {
    while ( 1 )
    {
      v2 = *(struct _NET_BUFFER **)(*(_QWORD *)(v1 + 8) + 8LL);
      DataLength = v2->DataLength;
      if ( DataLength < 8 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_7ca7ab631342ca5edc3dfa5b8d9dbd92_Traceguids,
            DataLength);
        }
        goto LABEL_33;
      }
      if ( (unsigned __int16)IppChecksumDatagram((_DWORD)v2, DataLength, 0, 0, 0, 0, 0) != 0xFFFF )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v18 = 11LL;
          goto LABEL_32;
        }
LABEL_33:
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        goto LABEL_11;
      }
      v4 = *(_DWORD **)(*(_QWORD *)(v1 + 208) + 8LL);
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v2, 8u, &Storage, 4u, 0);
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
             2,
             DataBuffer,
             *(_DWORD *)(v1 + 48),
             v26,
             qword_1C01B9258,
             v1,
             *(_QWORD *)(v1 + 8));
      v8 = v7;
      if ( v7 >= 1 )
      {
        v17 = (unsigned int)(v7 - 1);
        if ( (unsigned int)v17 <= 1 )
        {
          LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v17 + qword_1C01B0EF8 + 176);
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF__IPV4__IPV4_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              12,
              (unsigned int)&WPP_7ca7ab631342ca5edc3dfa5b8d9dbd92_Traceguids,
              *(_QWORD *)(v1 + 24),
              **(_QWORD **)(*(_QWORD *)(v1 + 208) + 16LL));
          }
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1071513340;
          if ( v8 == 2 )
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741790;
        }
        goto LABEL_11;
      }
      v9 = *DataBuffer;
      if ( ((*DataBuffer - 18) & 0xFB) == 0 )
        break;
      if ( v9 != 17 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = 1073741862;
        goto LABEL_11;
      }
      v10 = v2->DataLength;
      if ( v10 == 8 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_7ca7ab631342ca5edc3dfa5b8d9dbd92_Traceguids);
        }
        v11 = DataBuffer[1];
        v12 = (unsigned __int64)(DataBuffer + 4);
        v27 = 0LL;
        v13 = 0;
        if ( v11 )
        {
          v14 = 2;
          v15 = 100 * v11;
        }
        else
        {
          v15 = 10000;
          v14 = 1;
        }
        goto LABEL_20;
      }
      if ( v10 < 0xC )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_7ca7ab631342ca5edc3dfa5b8d9dbd92_Traceguids, v10);
        }
LABEL_10:
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        goto LABEL_11;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_7ca7ab631342ca5edc3dfa5b8d9dbd92_Traceguids);
        v19 = WPP_GLOBAL_Control;
      }
      if ( (*(_BYTE *)(v1 + 177) & 2) == 0 )
      {
        if ( v19 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v19 + 41) >= 3u
          && (*((_DWORD *)v19 + 11) & 0x40) != 0 )
        {
          v18 = 16LL;
LABEL_32:
          WPP_SF_(*((_QWORD *)v19 + 3), v18, &WPP_7ca7ab631342ca5edc3dfa5b8d9dbd92_Traceguids);
        }
        goto LABEL_33;
      }
      v20 = (unsigned __int8 *)NdisGetDataBuffer(v2, 0xCu, &Storage, 4u, 0);
      v21 = v20;
      v13 = (unsigned __int16)__ROR2__(*((_WORD *)v20 + 5), 8);
      v22 = 4 * v13 + 12;
      if ( v2->DataLength < v22 )
        goto LABEL_10;
      v23 = v20[1];
      v14 = 3;
      if ( (v23 & 0x80u) != 0 )
        v15 = 100 * ((v23 & 0xF | 0x10) << (((v23 >> 4) & 7) + 3));
      else
        v15 = 100 * v23;
      v12 = (unsigned __int64)(v21 + 4);
      v24 = v21[8] & 7;
      if ( (unsigned int)(v24 - 1) > 6 )
        v24 = 2;
      v4[190] = v24;
      if ( !v13 )
        goto LABEL_20;
      v25 = NdisGetDataBuffer(v2, v22, 0LL, 1u, 0);
      v27 = (__int64)v25;
      if ( v25 )
        goto LABEL_69;
      P = ExAllocatePoolWithTag((POOL_TYPE)512, v22, 0x66623449u);
      if ( P )
      {
        v25 = NdisGetDataBuffer(v2, v22, P, 1u, 0);
LABEL_69:
        v27 = (__int64)v25 + 12;
LABEL_20:
        v16 = memcmp((const void *)v12, &in4addr_any, 4uLL);
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                                     v4,
                                                     v14,
                                                     v12 & -(__int64)(v16 != 0),
                                                     v13,
                                                     v27,
                                                     v15);
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
        goto LABEL_11;
      }
      *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741670;
LABEL_11:
      v1 = *(_QWORD *)v1;
      if ( !v1 )
        return;
    }
    if ( *((_DWORD *)DataBuffer + 1) == ***(_DWORD ***)(*(_QWORD *)(v1 + 208) + 16LL)
      && (*(_BYTE *)(v1 + 176) & 0x10) == 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(
                                                   v4,
                                                   (unsigned int)(v9 != 18) + 1,
                                                   DataBuffer + 4);
      goto LABEL_11;
    }
    goto LABEL_10;
  }
}
