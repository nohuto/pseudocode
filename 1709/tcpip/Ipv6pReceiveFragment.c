/*
 * XREFs of Ipv6pReceiveFragment @ 0x1C019CD14
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x1C019D900 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     IppSendError @ 0x1C0028504 (IppSendError.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     IppLogThrottledEvent @ 0x1C00BBB54 (IppLogThrottledEvent.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 *     IppInspectFragmentIn @ 0x1C0143B1C (IppInspectFragmentIn.c)
 *     IppCheckReassemblyQuota @ 0x1C01807FC (IppCheckReassemblyQuota.c)
 *     IppCreateInReassemblySet @ 0x1C01808CC (IppCreateInReassemblySet.c)
 *     IppDeleteFromReassemblySet @ 0x1C0180B84 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C018184C (IppIncreaseReassemblySize.c)
 *     IPsecVerifyFragment @ 0x1C0188454 (IPsecVerifyFragment.c)
 *     Ipv6pFragmentLookup @ 0x1C019C4E4 (Ipv6pFragmentLookup.c)
 *     Ipv6pReassembleDatagram @ 0x1C019C77C (Ipv6pReassembleDatagram.c)
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1)
{
  __int64 v2; // rsi
  struct _NET_BUFFER *v3; // r15
  __int64 *v4; // r14
  __int64 v5; // rbp
  unsigned int LockArray_high; // eax
  _DWORD *v7; // r12
  __int64 v8; // rbx
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v10; // r13
  unsigned __int16 v11; // r12
  _QWORD *v12; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  KIRQL v14; // r14
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rax
  PDEVICE_OBJECT v18; // rcx
  unsigned __int16 v19; // dx
  KSPIN_LOCK *v20; // rcx
  int DataLength; // r8d
  int v22; // ecx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  SIZE_T v26; // rax
  __int64 v27; // r9
  SIZE_T v28; // rdx
  KSPIN_LOCK *v29; // rax
  __int64 v30; // r8
  SIZE_T v31; // r8
  SIZE_T v32; // rcx
  char *PoolWithTagPriority; // rax
  unsigned __int16 *v34; // rsi
  __int64 v35; // r9
  PKSPIN_LOCK v36; // r10
  int v37; // r9d
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // ax
  PVOID v40; // rax
  __int64 v41; // r8
  KSPIN_LOCK *v42; // rcx
  KSPIN_LOCK *v43; // rbp
  __int64 v44; // rcx
  unsigned __int16 v45; // ax
  unsigned __int16 v46; // dx
  unsigned __int16 **v47; // r9
  unsigned __int16 *v48; // rdx
  int v49; // eax
  unsigned __int16 v50; // r8
  __int64 v51; // rdx
  PDEVICE_OBJECT v52; // rcx
  UINT AlignOffset[2]; // [rsp+20h] [rbp-A8h]
  __int64 v54; // [rsp+60h] [rbp-68h]
  _DWORD *v55; // [rsp+68h] [rbp-60h]
  unsigned __int64 v56; // [rsp+68h] [rbp-60h]
  _BYTE v57[88]; // [rsp+70h] [rbp-58h] BYREF
  int NewIrql; // [rsp+D0h] [rbp+8h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+D8h] [rbp+10h]
  _DWORD *v60; // [rsp+E0h] [rbp+18h]
  __int64 v61; // [rsp+E8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(struct _NET_BUFFER **)(v2 + 8);
  if ( (*(_BYTE *)(a1 + 176) & 4) != 0 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  v4 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
  v54 = (__int64)v4;
  v5 = *(_QWORD *)(*v4 + 40);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *(_DWORD **)(v4[109] + 8LL * LockArray_high);
  v8 = *(_QWORD *)(v5 + 18192) + 192LL * LockArray_high;
  v60 = v7;
  ++*v7;
  v61 = v8;
  ++*(_DWORD *)(v8 + 132);
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 8u, 0LL, 1u, 0);
  v10 = DataBuffer;
  if ( !DataBuffer )
  {
    if ( v3->DataLength < 8 )
      IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, 0x4000000, 0);
    goto LABEL_31;
  }
  if ( !*DataBuffer )
  {
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 1u, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_31;
  }
  if ( !*(_DWORD *)(v5 + 20508) )
  {
LABEL_31:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_c4de0e2646a933598bb52129d673375d_Traceguids);
    }
    ++v7[2];
    ++*(_DWORD *)(v8 + 140);
    goto LABEL_36;
  }
  v11 = __ROR2__(*((_WORD *)DataBuffer + 1) & 0xF8FF, 8);
  if ( (int)IppInspectFragmentIn(
              41,
              *(_QWORD *)(a1 + 256),
              *(_QWORD *)(a1 + 208),
              *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL),
              *(_BYTE *)(a1 + 16) & 1,
              *(_DWORD *)(a1 + 48),
              *((_DWORD *)DataBuffer + 1),
              v11,
              v3->DataLength - 8,
              v2) >= 1 )
  {
LABEL_30:
    v7 = v60;
    goto LABEL_31;
  }
  LOWORD(SpinLock) = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer(v3, 8u);
  v12 = *(_QWORD **)(a1 + 272);
  *(_DWORD *)(a1 + 48) += 8;
  v55 = v12;
  v13 = Ipv6pFragmentLookup(v4, *((_DWORD *)v10 + 1), v12, (KIRQL *)&NewIrql);
  v14 = NewIrql;
  v15 = (__int64)v13;
  if ( v13 )
  {
    if ( LODWORD(v13[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v13[8].Linkage.Blink) = 0;
  }
  else
  {
    if ( !v11 && (*((_WORD *)v10 + 1) & 0x100) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 20400));
      *(_WORD *)(a1 + 282) = (_WORD)SpinLock;
      ++v60[1];
      ++*(_DWORD *)(v61 + 136);
      *(_DWORD *)(a1 + 44) = *v10;
      return;
    }
    v15 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v5 + 20400),
            *(void **)(a1 + 272),
            v54,
            *((unsigned int *)v10 + 1),
            NewIrql);
    if ( !v15 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v16,
          L"IPv6 reassembly structure (IPNG)");
      }
      goto LABEL_18;
    }
    *(_DWORD *)(v15 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v2, *(_QWORD *)(v15 + 208)) < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_c4de0e2646a933598bb52129d673375d_Traceguids);
  }
  *(_DWORD *)(v15 + 176) |= *(_DWORD *)(v2 + 136) & 0xFFF00003;
  *(_DWORD *)(v15 + 176) |= 1 << ((*v55 >> 12) & 3);
  NewIrql = v11;
  if ( v3->DataLength + v11 > 0xFFFF )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20400), (_DWORD *)v15);
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6), 0);
LABEL_29:
    v8 = v61;
    goto LABEL_30;
  }
  if ( (int)IPsecVerifyFragment((__int64 *)(v15 + 192), v2, *(_DWORD *)(v5 + 24), v55 + 2, v55 + 6) >= 0 )
  {
    DataLength = v3->DataLength;
    if ( DataLength )
    {
      if ( (*((_WORD *)v10 + 1) & 0x100) != 0 )
      {
        if ( (DataLength & 7) != 0 )
        {
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20400), (_DWORD *)v15);
          IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, 0x4000000, 0);
          goto LABEL_29;
        }
        v24 = *(_DWORD *)(v15 + 108);
        if ( v24 == -1 )
          goto LABEL_64;
        v25 = DataLength + v11;
        goto LABEL_63;
      }
    }
    else if ( v11 || (*((_WORD *)v10 + 1) & 0x100) != 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_45;
      }
      v19 = 14;
      goto LABEL_44;
    }
    v22 = *(_DWORD *)(v15 + 108);
    if ( v22 != -1 )
    {
      if ( v11 + DataLength != v22 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          AlignOffset[0] = *(_DWORD *)(v15 + 108) - v11;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_c4de0e2646a933598bb52129d673375d_Traceguids,
            DataLength,
            *(_QWORD *)AlignOffset);
        }
        goto LABEL_45;
      }
LABEL_64:
      v26 = MmSizeOfMdl((PVOID)0xFFF, v3->DataLength);
      v27 = -1LL;
      v28 = -1LL;
      v29 = (KSPIN_LOCK *)((v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      SpinLock = v29;
      if ( (unsigned __int64)v29 < 0xFFFFFFFFFFFFFFF0uLL )
        v28 = (SIZE_T)(v29 + 2);
      v30 = (unsigned __int64)v29 >= 0xFFFFFFFFFFFFFFF0uLL ? 0xC0000095 : 0;
      if ( (unsigned __int64)(v29 + 2) >= 0x10 )
      {
        v31 = v28;
        v32 = v28 + v3->DataLength;
        if ( v32 >= v28 )
          v27 = v28 + v3->DataLength;
        v28 = v27;
        v30 = v32 < v31 ? 0xC0000095 : 0;
      }
      if ( (int)v30 < 0
        || (PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                            (POOL_TYPE)512,
                                            v28,
                                            0x65725049u,
                                            LowPoolPriority),
            (v34 = (unsigned __int16 *)PoolWithTagPriority) == 0LL) )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        {
          McTemplateK0z(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v30,
            L"shim for IPv6 reassembly (IPNG)");
        }
        v42 = (KSPIN_LOCK *)(v5 + 20400);
        goto LABEL_80;
      }
      v35 = v3->DataLength;
      v36 = SpinLock;
      *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
      *((_WORD *)PoolWithTagPriority + 13) = 0;
      v56 = (unsigned __int64)v36 + (_QWORD)PoolWithTagPriority + 16;
      *((_DWORD *)PoolWithTagPriority + 14) = v35;
      *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v56 & 0xFFF) + v35 + 4095) >> 12) + 6);
      *((_QWORD *)PoolWithTagPriority + 6) = v56 & 0xFFFFFFFFFFFFF000uLL;
      *((_DWORD *)PoolWithTagPriority + 15) = v56 & 0xFFF;
      MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
      v37 = v3->DataLength;
      SpinLock = (PKSPIN_LOCK)(v5 + 20400);
      IppIncreaseReassemblySize(v5 + 20400, v15, v37 + 256, v37);
      v34[4] = *((_WORD *)&v3->NetBufferHeader.Link + 12);
      *(_QWORD *)v34 = 0LL;
      v34[5] = v11;
      v38 = *(_WORD *)(v15 + 180);
      if ( v11 == v38 )
      {
        if ( *(_QWORD *)(v15 + 112) )
        {
          v43 = SpinLock;
          **(_QWORD **)(v15 + 120) = v34;
        }
        else
        {
          *(_QWORD *)(v15 + 112) = v34;
          *(_BYTE *)(v15 + 188) = *v10;
          v39 = *(_WORD *)(a1 + 48) - 48;
          *(_WORD *)(v15 + 104) = v39;
          if ( v39 )
          {
            v40 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v39, 0x65725049u, LowPoolPriority);
            *(_QWORD *)(v15 + 96) = v40;
            if ( !v40 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
              {
                McTemplateK0z(
                  &MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v41,
                  L"space for IPv6 reassembly unfragmentable data (IPNG)");
              }
              v42 = SpinLock;
LABEL_80:
              IppDeleteFromReassemblySet(v42, (_DWORD *)v15);
LABEL_18:
              v8 = v61;
              v7 = v60;
              goto LABEL_31;
            }
            v43 = SpinLock;
            IppIncreaseReassemblySize(
              (__int64)SpinLock,
              v15,
              *(unsigned __int16 *)(v15 + 104),
              *(unsigned __int16 *)(v15 + 104));
            RtlCopyMdlToBuffer(
              v3->MdlChain,
              v3->DataOffset - *(_DWORD *)(a1 + 48) + 40LL,
              *(_QWORD *)(v15 + 96),
              *(unsigned __int16 *)(v15 + 104),
              v57);
            *(_WORD *)(v15 + 184) = *(_WORD *)(a1 + 282);
          }
          else
          {
            v43 = SpinLock;
            *(_WORD *)(v15 + 184) = 6;
          }
          *(_QWORD *)(v15 + 136) = **(_QWORD **)(a1 + 272);
        }
        *(_QWORD *)(v15 + 120) = v34;
        *(_WORD *)(v15 + 180) += *((_WORD *)&v3->NetBufferHeader.Link + 12);
        v44 = *(_QWORD *)(v15 + 128);
        if ( !v44 )
          goto LABEL_129;
        while ( 1 )
        {
          v45 = *(_WORD *)(v44 + 10);
          v46 = *(_WORD *)(v15 + 180);
          if ( v45 != v46 )
            break;
          **(_QWORD **)(v15 + 120) = v44;
          *(_QWORD *)(v15 + 120) = v44;
          *(_WORD *)(v15 + 180) += *(_WORD *)(v44 + 8);
          *(_QWORD *)(v15 + 128) = *(_QWORD *)v44;
          *(_QWORD *)v44 = 0LL;
          --*(_WORD *)(v15 + 186);
          v44 = *(_QWORD *)(v15 + 128);
          if ( !v44 )
            goto LABEL_129;
        }
        if ( v45 > v46 )
        {
LABEL_129:
          RtlCopyMdlToBuffer(v3->MdlChain, v3->DataOffset, v56, v3->DataLength, v57);
          if ( *(unsigned __int16 *)(v15 + 180) == *(_DWORD *)(v15 + 108) )
            Ipv6pReassembleDatagram(a1, v15, v14);
          else
            IppCheckReassemblyQuota(v43, v15, v14);
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
          goto LABEL_38;
        }
      }
      else
      {
        if ( v11 > v38 )
        {
          v47 = (unsigned __int16 **)(v15 + 128);
          v48 = *(unsigned __int16 **)(v15 + 128);
          if ( !v48 )
          {
LABEL_108:
            *(_WORD *)(v15 + 182) = v34[4] + v11;
LABEL_109:
            *(_QWORD *)v34 = *v47;
            *v47 = v34;
            v51 = (unsigned __int16)++*(_WORD *)(v15 + 186);
            if ( (unsigned __int16)v51 > *(_WORD *)(v5 + 20520) )
            {
              v52 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x13u,
                  (__int64)&WPP_c4de0e2646a933598bb52129d673375d_Traceguids,
                  (unsigned __int16)v51);
              }
              IppLogThrottledEvent((__int64)v52, v51, (volatile signed __int64 *)(v5 + 20512));
              v20 = SpinLock;
              goto LABEL_46;
            }
            v43 = SpinLock;
            goto LABEL_129;
          }
          v49 = v11;
          while ( 1 )
          {
            v50 = v48[5];
            if ( v11 < v50 )
              break;
            if ( v50 >= v11 )
            {
              if ( v34[4] != v48[4] )
                goto LABEL_122;
              goto LABEL_116;
            }
            v49 = v11;
            if ( v50 + (unsigned int)v48[4] > v11 )
              goto LABEL_122;
            v47 = (unsigned __int16 **)v48;
            v48 = *(unsigned __int16 **)v48;
            if ( !v48 )
              goto LABEL_108;
          }
          if ( v49 + (unsigned int)v34[4] <= v50 )
            goto LABEL_109;
        }
        else if ( NewIrql + (unsigned int)v34[4] <= v38 )
        {
LABEL_116:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_c4de0e2646a933598bb52129d673375d_Traceguids);
          }
          ExFreePoolWithTag(v34, 0);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v15 + 48));
          goto LABEL_36;
        }
LABEL_122:
        ExFreePoolWithTag(v34, 0);
        v43 = SpinLock;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_c4de0e2646a933598bb52129d673375d_Traceguids);
      }
      v20 = v43;
      goto LABEL_46;
    }
    v23 = *(unsigned __int16 *)(v15 + 180);
    v24 = DataLength + v11;
    *(_DWORD *)(v15 + 108) = v24;
    if ( v23 > v24 )
    {
LABEL_85:
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_45;
      }
      v19 = 16;
      goto LABEL_44;
    }
    v25 = *(unsigned __int16 *)(v15 + 182);
LABEL_63:
    if ( v25 <= v24 )
      goto LABEL_64;
    goto LABEL_85;
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
  {
    goto LABEL_45;
  }
  v19 = 13;
LABEL_44:
  WPP_SF_(*((_QWORD *)v18 + 3), v19, (__int64)&WPP_c4de0e2646a933598bb52129d673375d_Traceguids);
LABEL_45:
  v20 = (KSPIN_LOCK *)(v5 + 20400);
LABEL_46:
  IppDeleteFromReassemblySet(v20, (_DWORD *)v15);
LABEL_36:
  v17 = *(_QWORD *)(a1 + 8);
  if ( v17 )
    *(_DWORD *)(v17 + 140) = -1073741285;
LABEL_38:
  *(_DWORD *)(a1 + 44) = 59;
}
