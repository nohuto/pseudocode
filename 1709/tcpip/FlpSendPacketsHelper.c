/*
 * XREFs of FlpSendPacketsHelper @ 0x1C0043FA0
 * Callers:
 *     FlSendPackets @ 0x1C0043F30 (FlSendPackets.c)
 *     Fl48pSendArpPacket @ 0x1C006B8E0 (Fl48pSendArpPacket.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     FlpTraceNblChainOobInfo @ 0x1C01B49B4 (FlpTraceNblChainOobInfo.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01B4A7C (FltAllocateAndCopyDlAddressForNblHelper.c)
 */

void __fastcall FlpSendPacketsHelper(__int64 a1, unsigned __int8 a2, unsigned __int16 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  PNET_BUFFER_LIST *v5; // rsi
  __int64 v7; // r9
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
  __int64 v22; // rcx
  __int16 v23; // ax
  int v24; // edx
  int v25; // ecx
  __int16 v26; // di
  ULONG CurrentProcessorNumber; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  struct _NET_BUFFER_LIST *v30; // rdi
  PDEVICE_OBJECT v31; // rcx
  PNET_BUFFER_LIST *i; // rcx
  PNET_BUFFER_LIST v33; // rdi
  PNET_BUFFER_LIST j; // rbx
  int v35; // ecx
  int v36; // eax
  unsigned int v37; // ecx
  int v38; // eax
  int v39; // ecx
  __int64 v40; // rdi
  int v41; // eax
  NDIS_STATUS v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rdx
  struct _NET_BUFFER_LIST *v45; // rax
  char *v46; // [rsp+30h] [rbp-68h]
  PNET_BUFFER_LIST *v47; // [rsp+38h] [rbp-60h]
  PNET_BUFFER_LIST NetBufferLists[3]; // [rsp+40h] [rbp-58h] BYREF
  bool v52; // [rsp+B8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 40);
  v5 = NetBufferLists;
  NetBufferLists[0] = 0LL;
  v7 = a3;
  v47 = NetBufferLists;
  v8 = a2;
  v9 = a1;
  LODWORD(v10) = *(unsigned __int8 *)(v4 + 984);
  v52 = (_DWORD)v10 != 14 && !*(_DWORD *)(v4 + 216);
  v11 = 0;
  if ( !a4 )
  {
LABEL_28:
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v11) )
    {
      v26 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      if ( v26 == 2 )
      {
        *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)CurrentProcessorNumber + 4) += v11;
      }
      else if ( v26 == 23 )
      {
        *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)CurrentProcessorNumber + 8) += v11;
      }
      *v5 = 0LL;
      v30 = NetBufferLists[0];
      if ( (dword_1C01F6F38 & 0x80u) != 0 )
        FlpTraceNblChainOobInfo(NetBufferLists[0], 0LL, v28, v29);
      NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1024), v30, 0, v8);
      return;
    }
    v31 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0 )
    {
      goto LABEL_39;
    }
    v44 = 18LL;
    goto LABEL_88;
  }
  while ( 1 )
  {
    v12 = a4[1];
    if ( (*(_DWORD *)(v12 + 136) & 0x20000000) != 0 )
    {
      v40 = NetioAllocateAndReferenceCloneNetBufferList(a4[1], v8, v9, v7);
      if ( v40 )
      {
        NetioDereferenceNetBufferList(v12, v8);
        v9 = a1;
        v7 = a3;
        v12 = v40;
        a4[1] = v40;
        goto LABEL_5;
      }
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0 )
      {
        goto LABEL_39;
      }
      v44 = 16LL;
LABEL_88:
      WPP_SF_d(*((_QWORD *)v31 + 3), v44, &WPP_64db5dac8a483e98862f2111dc7268d7_Traceguids, *(unsigned int *)(v4 + 936));
      goto LABEL_39;
    }
LABEL_5:
    if ( *(_QWORD *)(v12 + 160) )
    {
      v35 = *(_DWORD *)(v12 + 160);
      if ( (v35 & 0x40000000) != 0 )
      {
        v36 = v35 ^ (v35 ^ (v35 + ((unsigned __int16)v10 << 20))) & 0x3FF00000;
        *(_DWORD *)(v12 + 160) = v36;
        v37 = (_WORD)v7 == 2048 ? 0 : 0x80000000;
        v38 = v37 | v36 & 0x7FFFFFFF;
        *(_DWORD *)(v12 + 160) = v38;
        if ( (v38 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_39;
      }
      v39 = *(_DWORD *)(v12 + 160);
      if ( (v39 & 0x40000000) == 0 )
      {
        v41 = v39 ^ (v39 ^ (v39 + ((unsigned __int16)v10 << 20))) & 0x3FF00000;
        *(_DWORD *)(v12 + 160) = v41;
        if ( (v41 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_39;
      }
    }
    v13 = *(_DWORD *)(v12 + 144);
    if ( (v13 & 4) != 0 )
      *(_DWORD *)(v12 + 144) = v13 ^ (v13 ^ (v13 + ((unsigned __int16)v10 << 16))) & 0x3FF0000;
    Alignment = *(struct _NET_BUFFER **)(v12 + 8);
    v15 = 0LL;
    v10 = *(unsigned __int8 *)(v4 + 984);
    v46 = 0LL;
    if ( Alignment )
      break;
LABEL_26:
    v24 = *(_DWORD *)(v9 + 68);
    v25 = *(_DWORD *)(*(_QWORD *)(v9 + 40) + 1336LL);
    if ( v25 >= 1 )
    {
      if ( v25 <= 2 )
      {
        *(_DWORD *)(v12 + 304) ^= (*(_DWORD *)(v12 + 304) ^ v24) & 0xFFFFFF;
      }
      else if ( v25 == 3 )
      {
        *(_DWORD *)(v12 + 176) ^= (*(_DWORD *)(v12 + 176) ^ (16 * v24)) & 0xFFF0;
      }
    }
    *(_QWORD *)(v12 + 120) = *(_QWORD *)(v4 + 1024);
    *v5 = (PNET_BUFFER_LIST)v12;
    v5 = (PNET_BUFFER_LIST *)v12;
    v47 = (PNET_BUFFER_LIST *)v12;
    WfpNblInfoClearFlags(v12, 1LL, v9, v7);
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
      goto LABEL_39;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v15 = v46;
      v7 = a3;
    }
    v20 = &MappedSystemVa[Alignment->CurrentMdlOffset];
    if ( ((v18 - 1) & (unsigned int)v20) != 0 || !v20 )
      goto LABEL_39;
LABEL_17:
    if ( v15 )
    {
      memmove(v20, v15, v10);
      v15 = v46;
      v7 = a3;
    }
    else
    {
      v21 = *(_DWORD *)(v4 + 216);
      v15 = v20;
      v22 = a4[2];
      v46 = v20;
      if ( v21 )
      {
        if ( v21 == 9 )
          goto LABEL_66;
        if ( v21 == 15 )
        {
          v43 = Fl6tpDlAddressBlockPool;
          if ( (_WORD)v7 == 2048 )
            v43 = Fl4tpDlAddressBlockPool;
          FltAllocateAndCopyDlAddressForNblHelper(v12, v43, *(unsigned __int8 *)(v4 + 986), v22);
          v7 = a3;
          v15 = v20;
          *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          goto LABEL_21;
        }
        if ( v21 > 17 && v21 <= 19 )
        {
LABEL_66:
          *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(v7, 8);
          if ( (_WORD)v7 == 2048 )
            *(_DWORD *)(v12 + 128) |= 0x200u;
          else
            *(_DWORD *)(v12 + 128) |= 0x400u;
        }
      }
      else
      {
        *(_DWORD *)v20 = *(_DWORD *)v22;
        *((_WORD *)v20 + 2) = *(_WORD *)(v22 + 4);
        *(_DWORD *)(v20 + 6) = *(_DWORD *)(v4 + 1272);
        *((_WORD *)v20 + 5) = *(_WORD *)(v4 + 1276);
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
    if ( v52 )
      *((_WORD *)v20 + 6) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v10, 8);
    if ( (_WORD)v10 )
    {
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      if ( Alignment )
        continue;
    }
    v8 = a2;
    v5 = v47;
    v9 = a1;
    goto LABEL_26;
  }
  v42 = NdisRetreatNetBufferDataStart(Alignment, v10, 0, NetioAllocateMdl);
  v9 = (unsigned int)v42;
  if ( v42 >= 0 )
  {
    v15 = v46;
    v7 = a3;
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17LL,
      &WPP_64db5dac8a483e98862f2111dc7268d7_Traceguids,
      *(unsigned int *)(v4 + 936),
      v42);
  }
LABEL_39:
  for ( i = v47; a4; a4 = (_QWORD *)*a4 )
  {
    v45 = (struct _NET_BUFFER_LIST *)a4[1];
    *i = v45;
    i = &v45->Next;
  }
  *i = 0LL;
  v33 = NetBufferLists[0];
  for ( j = NetBufferLists[0]; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
  {
    WfpNblInfoSetFlags(j, 1LL);
    j->Status = -1073741670;
  }
  if ( (dword_1C01F6F38 & 0x80u) != 0 )
    FlpTraceNblChainOobInfo(v33, 0LL, v9, v7);
  NetioDereferenceNetBufferListChain(v33, a2);
}
