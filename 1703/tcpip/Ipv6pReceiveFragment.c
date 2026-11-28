/*
 * XREFs of Ipv6pReceiveFragment @ 0x1C018B87C
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x1C018C450 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 *     IppLogThrottledEvent @ 0x1C00C0EC4 (IppLogThrottledEvent.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     IppInspectFragmentIn @ 0x1C013B7A8 (IppInspectFragmentIn.c)
 *     IppCheckReassemblyQuota @ 0x1C017533C (IppCheckReassemblyQuota.c)
 *     IppCreateInReassemblySet @ 0x1C017540C (IppCreateInReassemblySet.c)
 *     IppDeleteFromReassemblySet @ 0x1C01756C4 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C01763AC (IppIncreaseReassemblySize.c)
 *     IPsecVerifyFragment @ 0x1C017B928 (IPsecVerifyFragment.c)
 *     Ipv6pFragmentLookup @ 0x1C018B044 (Ipv6pFragmentLookup.c)
 *     Ipv6pReassembleDatagram @ 0x1C018B2F8 (Ipv6pReassembleDatagram.c)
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
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  PDEVICE_OBJECT v19; // rcx
  unsigned __int16 v20; // dx
  KSPIN_LOCK *v21; // rcx
  int DataLength; // r8d
  int v23; // r9d
  unsigned int v24; // eax
  unsigned int v25; // ecx
  SIZE_T v26; // rax
  __int64 v27; // r9
  SIZE_T v28; // rdx
  KSPIN_LOCK *v29; // rax
  unsigned __int64 v30; // rcx
  __int64 v31; // r8
  SIZE_T v32; // r8
  char *PoolWithTagPriority; // rax
  unsigned __int16 *v34; // rsi
  __int64 v35; // r9
  PKSPIN_LOCK v36; // r10
  int v37; // r9d
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // ax
  PVOID v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  KSPIN_LOCK *v43; // rcx
  KSPIN_LOCK *v44; // rbp
  __int64 v45; // rcx
  unsigned __int16 v46; // ax
  unsigned __int16 **v47; // r8
  unsigned __int16 *v48; // rdx
  int v49; // eax
  unsigned __int16 v50; // r9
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
  v8 = *(_QWORD *)(v5 + 18208) + 192LL * LockArray_high;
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
  if ( !*(_DWORD *)(v5 + 20524) )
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
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 20416));
      *(_WORD *)(a1 + 282) = (_WORD)SpinLock;
      ++v60[1];
      ++*(_DWORD *)(v61 + 136);
      *(_DWORD *)(a1 + 44) = *v10;
      return;
    }
    v15 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v5 + 20416),
            *(void **)(a1 + 272),
            v54,
            *((unsigned int *)v10 + 1),
            NewIrql);
    if ( !v15 )
    {
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v16, &TCPIP_MEMORY_FAILURES, v17, L"IPv6 reassembly structure (IPNG)");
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
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20416), v15);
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
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20416), v15);
          IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, 0x4000000, 0);
          goto LABEL_29;
        }
        if ( *(_DWORD *)(v15 + 108) == -1 || DataLength + (unsigned int)v11 <= *(_DWORD *)(v15 + 108) )
          goto LABEL_63;
        goto LABEL_84;
      }
    }
    else if ( v11 || (*((_WORD *)v10 + 1) & 0x100) != 0 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_45;
      }
      v20 = 14;
      goto LABEL_44;
    }
    if ( *(_DWORD *)(v15 + 108) != -1 )
    {
      v23 = *(_DWORD *)(v15 + 108);
      if ( v11 + DataLength != v23 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          AlignOffset[0] = v23 - v11;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_c4de0e2646a933598bb52129d673375d_Traceguids,
            DataLength,
            *(_QWORD *)AlignOffset);
        }
        goto LABEL_45;
      }
LABEL_63:
      v26 = MmSizeOfMdl((PVOID)0xFFF, v3->DataLength);
      v27 = -1LL;
      v28 = -1LL;
      v29 = (KSPIN_LOCK *)((v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      SpinLock = v29;
      v30 = (unsigned __int64)(v29 + 2);
      if ( (unsigned __int64)v29 < 0xFFFFFFFFFFFFFFF0uLL )
        v28 = (SIZE_T)(v29 + 2);
      v31 = (unsigned __int64)v29 >= 0xFFFFFFFFFFFFFFF0uLL ? 0xC0000095 : 0;
      if ( v30 >= 0x10 )
      {
        v32 = v28;
        v30 = v28 + v3->DataLength;
        if ( v30 >= v28 )
          v27 = v28 + v3->DataLength;
        v28 = v27;
        v31 = v30 < v32 ? 0xC0000095 : 0;
      }
      if ( (int)v31 < 0
        || (PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                            (POOL_TYPE)512,
                                            v28,
                                            0x65725049u,
                                            LowPoolPriority),
            (v34 = (unsigned __int16 *)PoolWithTagPriority) == 0LL) )
      {
        if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          Template_z(v30, &TCPIP_MEMORY_FAILURES, v31, L"shim for IPv6 reassembly (IPNG)");
        v43 = (KSPIN_LOCK *)(v5 + 20416);
        goto LABEL_79;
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
      SpinLock = (PKSPIN_LOCK)(v5 + 20416);
      IppIncreaseReassemblySize(v5 + 20416, v15, v37 + 256, v37);
      v34[4] = *((_WORD *)&v3->NetBufferHeader.Link + 12);
      *(_QWORD *)v34 = 0LL;
      v34[5] = v11;
      v38 = *(_WORD *)(v15 + 180);
      if ( v11 == v38 )
      {
        if ( *(_QWORD *)(v15 + 112) )
        {
          v44 = SpinLock;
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
              if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
                Template_z(v41, &TCPIP_MEMORY_FAILURES, v42, L"space for IPv6 reassembly unfragmentable data (IPNG)");
              v43 = SpinLock;
LABEL_79:
              IppDeleteFromReassemblySet(v43, v15);
LABEL_18:
              v8 = v61;
              v7 = v60;
              goto LABEL_31;
            }
            v44 = SpinLock;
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
            v44 = SpinLock;
            *(_WORD *)(v15 + 184) = 6;
          }
          *(_QWORD *)(v15 + 136) = **(_QWORD **)(a1 + 272);
        }
        *(_QWORD *)(v15 + 120) = v34;
        *(_WORD *)(v15 + 180) += *((_WORD *)&v3->NetBufferHeader.Link + 12);
        v45 = *(_QWORD *)(v15 + 128);
        if ( !v45 )
          goto LABEL_128;
        while ( 1 )
        {
          v46 = *(_WORD *)(v15 + 180);
          if ( *(_WORD *)(v45 + 10) != v46 )
            break;
          **(_QWORD **)(v15 + 120) = v45;
          *(_QWORD *)(v15 + 120) = v45;
          *(_WORD *)(v15 + 180) += *(_WORD *)(v45 + 8);
          *(_QWORD *)(v15 + 128) = *(_QWORD *)v45;
          *(_QWORD *)v45 = 0LL;
          --*(_WORD *)(v15 + 186);
          v45 = *(_QWORD *)(v15 + 128);
          if ( !v45 )
            goto LABEL_128;
        }
        if ( *(_WORD *)(v45 + 10) > v46 )
        {
LABEL_128:
          RtlCopyMdlToBuffer(v3->MdlChain, v3->DataOffset, v56, v3->DataLength, v57);
          if ( *(unsigned __int16 *)(v15 + 180) == *(_DWORD *)(v15 + 108) )
            Ipv6pReassembleDatagram(a1, v15, v14);
          else
            IppCheckReassemblyQuota(v44, v15, v14);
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
LABEL_107:
            *(_WORD *)(v15 + 182) = v34[4] + v11;
LABEL_108:
            *(_QWORD *)v34 = *v47;
            *v47 = v34;
            v51 = (unsigned __int16)++*(_WORD *)(v15 + 186);
            if ( (unsigned __int16)v51 > *(_WORD *)(v5 + 20536) )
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
              IppLogThrottledEvent((__int64)v52, v51, (volatile signed __int64 *)(v5 + 20528));
              v21 = SpinLock;
              goto LABEL_46;
            }
            v44 = SpinLock;
            goto LABEL_128;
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
                goto LABEL_121;
              goto LABEL_115;
            }
            v49 = v11;
            if ( v50 + (unsigned int)v48[4] > v11 )
              goto LABEL_121;
            v47 = (unsigned __int16 **)v48;
            v48 = *(unsigned __int16 **)v48;
            if ( !v48 )
              goto LABEL_107;
          }
          if ( v49 + (unsigned int)v34[4] <= v48[5] )
            goto LABEL_108;
        }
        else if ( NewIrql + (unsigned int)v34[4] <= v38 )
        {
LABEL_115:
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
LABEL_121:
        ExFreePoolWithTag(v34, 0);
        v44 = SpinLock;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_c4de0e2646a933598bb52129d673375d_Traceguids);
      }
      v21 = v44;
      goto LABEL_46;
    }
    v24 = *(unsigned __int16 *)(v15 + 180);
    v25 = DataLength + v11;
    *(_DWORD *)(v15 + 108) = v25;
    if ( v24 <= v25 && *(unsigned __int16 *)(v15 + 182) <= v25 )
      goto LABEL_63;
LABEL_84:
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_45;
    }
    v20 = 16;
    goto LABEL_44;
  }
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
  {
    goto LABEL_45;
  }
  v20 = 13;
LABEL_44:
  WPP_SF_(*((_QWORD *)v19 + 3), v20, (__int64)&WPP_c4de0e2646a933598bb52129d673375d_Traceguids);
LABEL_45:
  v21 = (KSPIN_LOCK *)(v5 + 20416);
LABEL_46:
  IppDeleteFromReassemblySet(v21, v15);
LABEL_36:
  v18 = *(_QWORD *)(a1 + 8);
  if ( v18 )
    *(_DWORD *)(v18 + 140) = -1073741285;
LABEL_38:
  *(_DWORD *)(a1 + 44) = 59;
}
