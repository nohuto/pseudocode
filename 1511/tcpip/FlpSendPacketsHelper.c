/*
 * XREFs of FlpSendPacketsHelper @ 0x1C007F2A0
 * Callers:
 *     Fl48pSendArpPacket @ 0x1C007E3B8 (Fl48pSendArpPacket.c)
 *     FlSendPackets @ 0x1C007F230 (FlSendPackets.c)
 * Callees:
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C007E12C (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     FlpTraceNblChainOobInfo @ 0x1C0188470 (FlpTraceNblChainOobInfo.c)
 */

void __fastcall FlpSendPacketsHelper(__int64 a1, unsigned __int8 a2, __int16 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  PNET_BUFFER_LIST *v5; // rsi
  __int16 v7; // r9
  unsigned __int8 v8; // r13
  __int64 v9; // r8
  size_t v10; // r14
  ULONG v11; // r12d
  __int64 v12; // rbp
  int v13; // ecx
  struct _NET_BUFFER *Alignment; // rdi
  char *v15; // rdx
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // r10
  int v18; // r13d
  char *MappedSystemVa; // rax
  char *v20; // rsi
  int v21; // eax
  _WORD *v22; // rcx
  __int16 v23; // ax
  int v24; // ecx
  __int16 v25; // di
  ULONG CurrentProcessorNumber; // eax
  struct _NET_BUFFER_LIST *v27; // rdi
  int v28; // ecx
  int v29; // eax
  int v30; // eax
  int v31; // ecx
  TraceLoggingHProvider v32; // rcx
  PNET_BUFFER_LIST *i; // rcx
  PNET_BUFFER_LIST v34; // rdi
  PNET_BUFFER_LIST j; // rbx
  __int64 v36; // rax
  __int64 v37; // rdi
  int v38; // eax
  NDIS_STATUS v39; // r8d
  __int64 v40; // rdx
  __int64 v41; // rdx
  struct _NET_BUFFER_LIST *v42; // rax
  char *v43; // [rsp+30h] [rbp-68h]
  PNET_BUFFER_LIST *v44; // [rsp+38h] [rbp-60h]
  PNET_BUFFER_LIST NetBufferLists[3]; // [rsp+40h] [rbp-58h] BYREF
  bool v49; // [rsp+B8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 40);
  v5 = NetBufferLists;
  NetBufferLists[0] = 0LL;
  v7 = a3;
  v44 = NetBufferLists;
  v8 = a2;
  v9 = a1;
  LODWORD(v10) = *(unsigned __int8 *)(v4 + 984);
  v49 = (_DWORD)v10 != 14 && !*(_DWORD *)(v4 + 216);
  v11 = 0;
  if ( !a4 )
  {
LABEL_28:
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v11) )
    {
      v25 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      if ( v25 == 2 )
      {
        *((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber + 4) += v11;
      }
      else if ( v25 == 23 )
      {
        *((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber + 8) += v11;
      }
      *v5 = 0LL;
      v27 = NetBufferLists[0];
      if ( (dword_1C01BECB8 & 0x80u) != 0 )
        FlpTraceNblChainOobInfo(NetBufferLists[0], 0LL);
      NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1024), v27, 0, v8);
      return;
    }
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0 )
    {
      goto LABEL_43;
    }
    v41 = 18LL;
    goto LABEL_85;
  }
  while ( 1 )
  {
    v12 = a4[1];
    if ( (*(_DWORD *)(v12 + 136) & 0x20000000) != 0 )
    {
      v36 = NetioAllocateAndReferenceCloneNetBufferList(a4[1], v8);
      v37 = v36;
      if ( v36 )
      {
        *(_QWORD *)(v36 + 208) = *(unsigned int *)(v12 + 208);
        NetioDereferenceNetBufferList(v12, v8);
        v9 = a1;
        v7 = a3;
        v12 = v37;
        a4[1] = v37;
        goto LABEL_5;
      }
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0 )
      {
        goto LABEL_43;
      }
      v41 = 16LL;
LABEL_85:
      WPP_SF_d(*((_QWORD *)v32 + 3), v41, &WPP_652af33599bb1a0483cc3791a792d224_Traceguids, *(unsigned int *)(v4 + 936));
      goto LABEL_43;
    }
LABEL_5:
    if ( *(_QWORD *)(v12 + 160) )
    {
      v28 = *(_DWORD *)(v12 + 160);
      if ( (v28 & 0x40000000) != 0 )
      {
        v29 = v28 ^ (v28 ^ (v28 + ((unsigned __int16)v10 << 20))) & 0x3FF00000;
        *(_DWORD *)(v12 + 160) = v29;
        v30 = ((v7 != 2048) << 31) | v29 & 0x7FFFFFFF;
        *(_DWORD *)(v12 + 160) = v30;
        if ( (v30 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_43;
      }
      v31 = *(_DWORD *)(v12 + 160);
      if ( (v31 & 0x40000000) == 0 )
      {
        v38 = v31 ^ (v31 ^ (v31 + ((unsigned __int16)v10 << 20))) & 0x3FF00000;
        *(_DWORD *)(v12 + 160) = v38;
        if ( (v38 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_43;
      }
    }
    v13 = *(_DWORD *)(v12 + 144);
    if ( (v13 & 4) != 0 )
      *(_DWORD *)(v12 + 144) = v13 ^ (v13 ^ (v13 + ((unsigned __int16)v10 << 16))) & 0x3FF0000;
    Alignment = *(struct _NET_BUFFER **)(v12 + 8);
    v15 = 0LL;
    v10 = *(unsigned __int8 *)(v4 + 984);
    v43 = 0LL;
    if ( Alignment )
      break;
LABEL_26:
    v24 = *(_DWORD *)(*(_QWORD *)(v9 + 40) + 844LL);
    if ( v24 >= 1 )
    {
      if ( v24 <= 2 )
      {
        *(_DWORD *)(v12 + 304) ^= (*(_DWORD *)(v12 + 304) ^ *(_DWORD *)(v9 + 68)) & 0xFFFFFF;
      }
      else if ( v24 == 3 )
      {
        *(_DWORD *)(v12 + 176) ^= (*(_DWORD *)(v12 + 176) ^ (16 * *(_DWORD *)(v9 + 68))) & 0xFFF0;
      }
    }
    *(_QWORD *)(v12 + 120) = *(_QWORD *)(v4 + 1024);
    *v5 = (PNET_BUFFER_LIST)v12;
    v5 = (PNET_BUFFER_LIST *)v12;
    v44 = (PNET_BUFFER_LIST *)v12;
    WfpNblInfoClearFlags(v12, 1LL);
    a4 = (_QWORD *)*a4;
    ++v11;
    if ( !a4 )
      goto LABEL_28;
    v9 = a1;
    v7 = a3;
  }
  while ( 1 )
  {
    if ( !(_WORD)v10 )
    {
      v20 = 0LL;
      goto LABEL_17;
    }
    CurrentMdlOffset = Alignment->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v10 )
      break;
    Alignment->DataOffset -= v10;
    Alignment->DataLength += v10;
    Alignment->CurrentMdlOffset = CurrentMdlOffset - v10;
LABEL_12:
    CurrentMdl = Alignment->CurrentMdl;
    v18 = *(unsigned __int8 *)(v4 + 985);
    if ( CurrentMdl->ByteCount - Alignment->CurrentMdlOffset < (unsigned int)v10 )
      goto LABEL_43;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v15 = v43;
      v7 = a3;
    }
    v20 = &MappedSystemVa[Alignment->CurrentMdlOffset];
    if ( ((v18 - 1) & (unsigned int)v20) != 0 || !v20 )
      goto LABEL_43;
LABEL_17:
    if ( v15 )
    {
      memmove(v20, v15, v10);
      v15 = v43;
      v7 = a3;
    }
    else
    {
      v21 = *(_DWORD *)(v4 + 216);
      v15 = v20;
      v22 = (_WORD *)a4[2];
      v43 = v20;
      if ( v21 )
      {
        if ( v21 == 9 )
          goto LABEL_63;
        if ( v21 == 15 )
        {
          v40 = Fl6tpDlAddressBlockPool;
          if ( v7 == 2048 )
            v40 = Fl4tpDlAddressBlockPool;
          FltAllocateAndCopyDlAddressForNblHelper(v12, v40, *(_BYTE *)(v4 + 986), v22);
          v7 = a3;
          v15 = v20;
          *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          goto LABEL_21;
        }
        if ( v21 > 17 && v21 <= 19 )
        {
LABEL_63:
          *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(v7, 8);
          if ( v7 == 2048 )
            *(_DWORD *)(v12 + 128) |= 0x200u;
          else
            *(_DWORD *)(v12 + 128) |= 0x400u;
        }
      }
      else
      {
        *(_DWORD *)v20 = *(_DWORD *)v22;
        *((_WORD *)v20 + 2) = v22[2];
        *(_DWORD *)(v20 + 6) = *(_DWORD *)(v4 + 1264);
        *((_WORD *)v20 + 5) = *(_WORD *)(v4 + 1268);
        v23 = __ROR2__(v7, 8);
        if ( (_DWORD)v10 == 14 )
        {
          *((_WORD *)v20 + 6) = v23;
        }
        else
        {
          *(_DWORD *)(v20 + 14) = 240298;
          *((_WORD *)v20 + 9) = 0;
          *((_WORD *)v20 + 10) = v23;
        }
      }
    }
LABEL_21:
    if ( v49 )
      *((_WORD *)v20 + 6) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v10, 8);
    if ( (_WORD)v10 )
    {
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      if ( Alignment )
        continue;
    }
    v8 = a2;
    v9 = a1;
    v5 = v44;
    goto LABEL_26;
  }
  v39 = NdisRetreatNetBufferDataStart(Alignment, v10, 0, NetioAllocateMdl);
  if ( v39 >= 0 )
  {
    v15 = v43;
    v7 = a3;
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17LL,
      &WPP_652af33599bb1a0483cc3791a792d224_Traceguids,
      *(unsigned int *)(v4 + 936),
      v39);
  }
LABEL_43:
  for ( i = v44; a4; a4 = (_QWORD *)*a4 )
  {
    v42 = (struct _NET_BUFFER_LIST *)a4[1];
    *i = v42;
    i = &v42->Next;
  }
  *i = 0LL;
  v34 = NetBufferLists[0];
  for ( j = NetBufferLists[0]; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
  {
    WfpNblInfoSetFlags(j, 1LL);
    j->Status = -1073741670;
  }
  if ( (dword_1C01BECB8 & 0x80u) != 0 )
    FlpTraceNblChainOobInfo(v34, 0LL);
  NetioDereferenceNetBufferListChain(v34, a2);
}
