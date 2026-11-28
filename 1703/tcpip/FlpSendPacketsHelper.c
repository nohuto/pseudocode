/*
 * XREFs of FlpSendPacketsHelper @ 0x1C004D390
 * Callers:
 *     Fl48pSendArpPacket @ 0x1C004D1D0 (Fl48pSendArpPacket.c)
 *     FlSendPackets @ 0x1C004D320 (FlSendPackets.c)
 * Callees:
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C007A340 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     FlpTraceNblChainOobInfo @ 0x1C01A1FC8 (FlpTraceNblChainOobInfo.c)
 */

void __fastcall FlpSendPacketsHelper(__int64 a1, __int64 a2, __int16 a3, _QWORD *a4)
{
  __int64 v4; // r15
  PNET_BUFFER_LIST *v5; // rbp
  _QWORD *v6; // r13
  __int64 v8; // rbx
  size_t v9; // r14
  ULONG v10; // edi
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rbx
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  struct _NET_BUFFER *Alignment; // rdi
  char *v18; // rdx
  unsigned int CurrentMdlOffset; // eax
  NDIS_STATUS v20; // ecx
  PMDL CurrentMdl; // r10
  unsigned __int8 v22; // bp
  char *v23; // rax
  char *v24; // rbx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int16 v28; // ax
  int v29; // ecx
  PDEVICE_OBJECT v30; // rcx
  __int64 v31; // rdx
  __int16 v32; // bx
  ULONG CurrentProcessorNumber; // eax
  struct _NET_BUFFER_LIST *v34; // rbx
  PNET_BUFFER_LIST *i; // rcx
  struct _NET_BUFFER_LIST *v36; // rax
  PNET_BUFFER_LIST v37; // rdi
  PNET_BUFFER_LIST j; // rbx
  int v39; // [rsp+30h] [rbp-18h]
  PNET_BUFFER_LIST *v40; // [rsp+38h] [rbp-10h]
  char *v41; // [rsp+40h] [rbp-8h]
  PNET_BUFFER_LIST NetBufferLists[8]; // [rsp+48h] [rbp+0h] BYREF
  unsigned __int8 v44; // [rsp+98h] [rbp+50h]
  char v45; // [rsp+A8h] [rbp+60h]

  v44 = a2;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = NetBufferLists;
  v6 = a4;
  NetBufferLists[0] = 0LL;
  v40 = NetBufferLists;
  v8 = a1;
  LODWORD(v9) = *(unsigned __int8 *)(v4 + 984);
  if ( *(_DWORD *)(v4 + 216) || (v45 = 1, (_DWORD)v9 == 14) )
    v45 = 0;
  v10 = 0;
  v39 = 0;
  if ( !a4 )
  {
LABEL_63:
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v10) )
    {
      v32 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      if ( v32 == 2 )
      {
        *((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber + 4) += v10;
      }
      else if ( v32 == 23 )
      {
        *((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber + 8) += v10;
      }
      *v5 = 0LL;
      v34 = NetBufferLists[0];
      if ( (dword_1C01E4FD8 & 0x80u) != 0 )
        FlpTraceNblChainOobInfo(NetBufferLists[0], 0LL);
      NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1024), v34, 0, v44);
      return;
    }
    v30 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0 )
    {
      goto LABEL_76;
    }
    v31 = 18LL;
    goto LABEL_75;
  }
  while ( 1 )
  {
    v11 = v6[1];
    v12 = 2048LL;
    if ( (*(_DWORD *)(v11 + 136) & 0x20000000) != 0 )
    {
      v13 = NetioAllocateAndReferenceCloneNetBufferList(v6[1], a2);
      if ( v13 )
      {
        NetioDereferenceNetBufferList(v11, v44, v12);
        v6[1] = v13;
        v11 = v13;
        v8 = a1;
        v12 = 2048LL;
        goto LABEL_8;
      }
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0 )
      {
        goto LABEL_76;
      }
      v31 = 16LL;
LABEL_75:
      WPP_SF_d(*((_QWORD *)v30 + 3), v31, &WPP_a2e84c91187d35f1b87393750a5acda3_Traceguids, *(unsigned int *)(v4 + 936));
      goto LABEL_76;
    }
LABEL_8:
    if ( *(_QWORD *)(v11 + 160) )
    {
      v14 = *(_DWORD *)(v11 + 160);
      if ( (v14 & 0x40000000) != 0 )
      {
        v15 = *(_DWORD *)(v11 + 160) & 0x400FFFFF | ((a3 != 2048) << 31) | (v14 + ((unsigned __int16)v9 << 20)) & 0x3FF00000;
        *(_DWORD *)(v11 + 160) = v15;
        if ( (v15 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_76;
      }
      if ( (*(_DWORD *)(v11 + 160) & 0x40000000) == 0 )
      {
        *(_DWORD *)(v11 + 160) ^= (*(_DWORD *)(v11 + 160) ^ (*(_DWORD *)(v11 + 160) + ((unsigned __int16)v9 << 20))) & 0x3FF00000;
        if ( (*(_DWORD *)(v11 + 160) & 0x3FF00000u) > 0x8000000 )
          goto LABEL_76;
      }
    }
    v16 = *(_DWORD *)(v11 + 144);
    if ( (v16 & 4) != 0 )
      *(_DWORD *)(v11 + 144) = v16 ^ (v16 ^ (v16 + ((unsigned __int16)v9 << 16))) & 0x3FF0000;
    Alignment = *(struct _NET_BUFFER **)(v11 + 8);
    v18 = 0LL;
    v9 = *(unsigned __int8 *)(v4 + 984);
    v41 = 0LL;
    if ( Alignment )
      break;
LABEL_48:
    v29 = *(_DWORD *)(*(_QWORD *)(v8 + 40) + 844LL);
    if ( v29 > 0 )
    {
      if ( v29 <= 2 )
      {
        *(_DWORD *)(v11 + 304) ^= (*(_DWORD *)(v11 + 304) ^ *(_DWORD *)(v8 + 68)) & 0xFFFFFF;
      }
      else if ( v29 == 3 )
      {
        *(_DWORD *)(v11 + 176) ^= (*(_DWORD *)(v11 + 176) ^ (16 * *(_DWORD *)(v8 + 68))) & 0xFFF0;
      }
    }
    *(_QWORD *)(v11 + 120) = *(_QWORD *)(v4 + 1024);
    *v5 = (PNET_BUFFER_LIST)v11;
    v5 = (PNET_BUFFER_LIST *)v11;
    v40 = (PNET_BUFFER_LIST *)v11;
    WfpNblInfoClearFlags(v11, 1LL);
    v6 = (_QWORD *)*v6;
    v10 = ++v39;
    if ( !v6 )
      goto LABEL_63;
    a2 = v44;
  }
  while ( 1 )
  {
    if ( !(_WORD)v9 )
    {
      v24 = 0LL;
      goto LABEL_28;
    }
    CurrentMdlOffset = Alignment->CurrentMdlOffset;
    if ( CurrentMdlOffset >= (unsigned int)v9 )
    {
      Alignment->DataOffset -= v9;
      Alignment->DataLength += v9;
      Alignment->CurrentMdlOffset = CurrentMdlOffset - v9;
      goto LABEL_20;
    }
    v20 = NdisRetreatNetBufferDataStart(Alignment, v9, 0, NetioAllocateMdl);
    if ( v20 < 0 )
      break;
LABEL_20:
    CurrentMdl = Alignment->CurrentMdl;
    v22 = *(_BYTE *)(v4 + 985);
    if ( CurrentMdl->ByteCount - Alignment->CurrentMdlOffset < (unsigned int)v9 )
      goto LABEL_76;
    v23 = (char *)((CurrentMdl->MdlFlags & 5) != 0
                 ? CurrentMdl->MappedSystemVa
                 : MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u));
    v24 = &v23[Alignment->CurrentMdlOffset];
    if ( ((unsigned int)v24 & (v22 - 1)) != 0 || !v24 )
      goto LABEL_76;
    v18 = v41;
LABEL_28:
    if ( v18 )
    {
      memmove(v24, v18, v9);
      v18 = v41;
    }
    else
    {
      v25 = *(_DWORD *)(v4 + 216);
      v18 = v24;
      v26 = v6[2];
      v41 = v24;
      if ( v25 )
      {
        if ( v25 == 9 )
          goto LABEL_33;
        if ( v25 == 15 )
        {
          v27 = Fl6tpDlAddressBlockPool;
          if ( a3 == 2048 )
            v27 = Fl4tpDlAddressBlockPool;
          FltAllocateAndCopyDlAddressForNblHelper(v11, v27, *(unsigned __int8 *)(v4 + 986), v26);
          v18 = v24;
          *(_QWORD *)(v11 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          goto LABEL_43;
        }
        if ( (unsigned int)(v25 - 18) <= 1 )
        {
LABEL_33:
          v12 = 2048LL;
          *(_QWORD *)(v11 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          if ( a3 == 2048 )
            *(_DWORD *)(v11 + 128) |= 0x200u;
          else
            *(_DWORD *)(v11 + 128) |= 0x400u;
        }
      }
      else
      {
        *(_DWORD *)v24 = *(_DWORD *)v26;
        *((_WORD *)v24 + 2) = *(_WORD *)(v26 + 4);
        *(_DWORD *)(v24 + 6) = *(_DWORD *)(v4 + 1264);
        *((_WORD *)v24 + 5) = *(_WORD *)(v4 + 1268);
        v28 = __ROR2__(a3, 8);
        if ( (_DWORD)v9 == 14 )
        {
          *((_WORD *)v24 + 6) = v28;
        }
        else
        {
          *(_DWORD *)(v24 + 14) = 240298;
          *((_WORD *)v24 + 9) = 0;
          *((_WORD *)v24 + 10) = v28;
        }
      }
    }
LABEL_43:
    if ( v45 )
      *((_WORD *)v24 + 6) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v9, 8);
    if ( (_WORD)v9 )
    {
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      if ( Alignment )
        continue;
    }
    v8 = a1;
    v5 = v40;
    goto LABEL_48;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17LL,
      &WPP_a2e84c91187d35f1b87393750a5acda3_Traceguids,
      *(unsigned int *)(v4 + 936),
      v20);
  }
LABEL_76:
  for ( i = v40; v6; v6 = (_QWORD *)*v6 )
  {
    v36 = (struct _NET_BUFFER_LIST *)v6[1];
    *i = v36;
    i = &v36->Next;
  }
  *i = 0LL;
  v37 = NetBufferLists[0];
  for ( j = NetBufferLists[0]; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
  {
    WfpNblInfoSetFlags(j, 1LL, v12);
    j->Status = -1073741670;
  }
  if ( (dword_1C01E4FD8 & 0x80u) != 0 )
    FlpTraceNblChainOobInfo(v37, 0LL);
  NetioDereferenceNetBufferListChain(v37, v44);
}
