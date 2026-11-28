/*
 * XREFs of Ipv6pReceiveFragment @ 0x1C0184148
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x1C0184D40 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     IPsecVerifyFragment @ 0x1C007A4F0 (IPsecVerifyFragment.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     IppInspectFragmentIn @ 0x1C013CBA0 (IppInspectFragmentIn.c)
 *     IppLogThrottledEvent @ 0x1C0166210 (IppLogThrottledEvent.c)
 *     IppCheckReassemblyQuota @ 0x1C016F954 (IppCheckReassemblyQuota.c)
 *     IppCreateInReassemblySet @ 0x1C016FA20 (IppCreateInReassemblySet.c)
 *     IppDeleteFromReassemblySet @ 0x1C016FCD8 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C0170A10 (IppIncreaseReassemblySize.c)
 *     Ipv6pFragmentLookup @ 0x1C018386C (Ipv6pFragmentLookup.c)
 *     Ipv6pReassembleDatagram @ 0x1C0183B20 (Ipv6pReassembleDatagram.c)
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1)
{
  __int64 v2; // r15
  struct _NET_BUFFER *v3; // r13
  __int64 v4; // rbp
  __int64 LockArray_high; // rcx
  _DWORD *v6; // r14
  __int64 v7; // rbx
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v9; // r12
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int16 v13; // r14
  int v14; // eax
  __int64 v15; // r9
  _QWORD *v16; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  KIRQL v18; // r15
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  TraceLoggingHProvider v23; // rcx
  unsigned __int16 v24; // dx
  KSPIN_LOCK *v25; // rcx
  int DataLength; // r8d
  int v27; // r9d
  unsigned int v28; // eax
  unsigned int v29; // ecx
  __int64 v30; // rcx
  __int64 v31; // r8
  PKSPIN_LOCK v32; // rax
  SIZE_T v33; // rdx
  char *PoolWithTagPriority; // rax
  unsigned __int16 *v35; // r14
  __int64 v36; // r9
  PKSPIN_LOCK v37; // r10
  int v38; // r9d
  unsigned __int16 v39; // r8
  unsigned __int16 v40; // ax
  unsigned __int16 v41; // ax
  PVOID v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r8
  KSPIN_LOCK *v45; // rcx
  KSPIN_LOCK *v46; // rbp
  __int64 v47; // rcx
  unsigned __int16 v48; // ax
  unsigned __int16 **v49; // r9
  unsigned __int16 *v50; // rdx
  int v51; // eax
  unsigned __int16 v52; // r10
  __int64 v53; // rdx
  TraceLoggingHProvider v54; // rcx
  UINT AlignOffset[2]; // [rsp+20h] [rbp-B8h]
  char v56; // [rsp+28h] [rbp-B0h]
  int v57; // [rsp+30h] [rbp-A8h]
  int v58; // [rsp+38h] [rbp-A0h]
  int v59; // [rsp+48h] [rbp-90h]
  __int64 v60; // [rsp+60h] [rbp-78h]
  __int64 *v61; // [rsp+68h] [rbp-70h]
  __int64 v62; // [rsp+70h] [rbp-68h]
  _DWORD *v63; // [rsp+78h] [rbp-60h]
  unsigned __int64 v64; // [rsp+78h] [rbp-60h]
  _BYTE v65[88]; // [rsp+80h] [rbp-58h] BYREF
  int NewIrql; // [rsp+E0h] [rbp+8h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+E8h] [rbp+10h]
  unsigned __int16 v68; // [rsp+F0h] [rbp+18h]
  _DWORD *v69; // [rsp+F8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v62 = v2;
  v3 = *(struct _NET_BUFFER **)(v2 + 8);
  if ( (*(_BYTE *)(a1 + 176) & 4) != 0 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  v61 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
  v4 = *(_QWORD *)(*v61 + 40);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_DWORD **)(v61[109] + 8 * LockArray_high);
  v7 = *(_QWORD *)(v4 + 18184) + 192 * LockArray_high;
  v69 = v6;
  ++*v6;
  v60 = v7;
  ++*(_DWORD *)(v7 + 132);
  if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
  {
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_33;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 8u, 0LL, 1u, 0);
  v9 = DataBuffer;
  if ( !DataBuffer )
  {
    if ( v3->DataLength < 8 )
      IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, 0x4000000, 0);
    goto LABEL_33;
  }
  if ( !*DataBuffer )
  {
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 1u, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_33;
  }
  if ( !*(_DWORD *)(v4 + 20500) )
  {
LABEL_33:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_0041abacc4373bc3bd169572e6067b17_Traceguids);
    }
    ++v6[2];
    ++*(_DWORD *)(v7 + 140);
    goto LABEL_38;
  }
  v10 = *(_QWORD *)(a1 + 216);
  v11 = *(_QWORD *)(a1 + 208);
  v12 = *(_QWORD *)(a1 + 256);
  v59 = v3->DataLength - 8;
  v13 = __ROR2__(*((_WORD *)DataBuffer + 1) & 0xF8FF, 8);
  v58 = *((_DWORD *)DataBuffer + 1);
  v57 = *(_DWORD *)(a1 + 48);
  v14 = *(_DWORD *)(v10 + 24);
  v15 = *(_QWORD *)(v10 + 8);
  v56 = *(_BYTE *)(a1 + 16) & 1;
  v68 = v13;
  if ( (int)IppInspectFragmentIn(41, v12, v11, v15, v14, v56, v57, v58, v13, v59, v2) >= 1 )
  {
LABEL_32:
    v6 = v69;
    goto LABEL_33;
  }
  LOWORD(SpinLock) = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer(v3, 8u);
  v16 = *(_QWORD **)(a1 + 272);
  *(_DWORD *)(a1 + 48) += 8;
  v63 = v16;
  v17 = Ipv6pFragmentLookup(v61, *((_DWORD *)v9 + 1), v16, (KIRQL *)&NewIrql);
  v18 = NewIrql;
  v19 = (__int64)v17;
  if ( v17 )
  {
    if ( LODWORD(v17[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v17[8].Linkage.Blink) = 0;
  }
  else
  {
    if ( !v13 && (v9[3] & 1) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 20392));
      *(_WORD *)(a1 + 282) = (_WORD)SpinLock;
      ++v69[1];
      ++*(_DWORD *)(v60 + 136);
      *(_DWORD *)(a1 + 44) = *v9;
      return;
    }
    v19 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v4 + 20392),
            *(void **)(a1 + 272),
            (__int64)v61,
            *((unsigned int *)v9 + 1),
            NewIrql);
    if ( !v19 )
    {
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v20, &TCPIP_MEMORY_FAILURES, v21, L"IPv6 reassembly structure (IPNG)");
      goto LABEL_20;
    }
    *(_DWORD *)(v19 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v62, *(_QWORD *)(v19 + 208)) < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_0041abacc4373bc3bd169572e6067b17_Traceguids);
  }
  *(_DWORD *)(v19 + 176) |= *(_DWORD *)(v62 + 136) & 0xFFF00003;
  *(_DWORD *)(v19 + 176) |= 1 << ((*v63 >> 12) & 3);
  NewIrql = v13;
  if ( v3->DataLength + v13 > 0xFFFF )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v4 + 20392), v19);
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6), 0);
LABEL_31:
    v7 = v60;
    goto LABEL_32;
  }
  if ( (int)IPsecVerifyFragment((__int64 *)(v19 + 192), v62, *(_DWORD *)(v4 + 24), v63 + 2, v63 + 6) >= 0 )
  {
    DataLength = v3->DataLength;
    if ( DataLength )
    {
      if ( (v9[3] & 1) != 0 )
      {
        if ( (DataLength & 7) != 0 )
        {
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v4 + 20392), v19);
          IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, 0x4000000, 0);
          goto LABEL_31;
        }
        if ( *(_DWORD *)(v19 + 108) == -1 || DataLength + (unsigned int)v13 <= *(_DWORD *)(v19 + 108) )
          goto LABEL_65;
        goto LABEL_81;
      }
    }
    else if ( v13 || (v9[3] & 1) != 0 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_47;
      }
      v24 = 15;
      goto LABEL_46;
    }
    if ( *(_DWORD *)(v19 + 108) != -1 )
    {
      v27 = *(_DWORD *)(v19 + 108);
      if ( v13 + DataLength != v27 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          AlignOffset[0] = v27 - v13;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_0041abacc4373bc3bd169572e6067b17_Traceguids,
            DataLength,
            *(_QWORD *)AlignOffset);
        }
        goto LABEL_47;
      }
LABEL_65:
      SpinLock = (PKSPIN_LOCK)((MmSizeOfMdl((PVOID)0xFFF, v3->DataLength) + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      v32 = SpinLock + 2;
      if ( (unsigned __int64)SpinLock >= 0xFFFFFFFFFFFFFFF0uLL
        || (v33 = (SIZE_T)v32 + v3->DataLength, v33 < (unsigned __int64)v32)
        || (PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                            (POOL_TYPE)512,
                                            v33,
                                            0x65725049u,
                                            LowPoolPriority),
            (v35 = (unsigned __int16 *)PoolWithTagPriority) == 0LL) )
      {
        if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          Template_z(v30, &TCPIP_MEMORY_FAILURES, v31, L"shim for IPv6 reassembly (IPNG)");
        v45 = (KSPIN_LOCK *)(v4 + 20392);
        goto LABEL_76;
      }
      v36 = v3->DataLength;
      v37 = SpinLock;
      *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
      *((_WORD *)PoolWithTagPriority + 13) = 0;
      v64 = (unsigned __int64)v37 + (_QWORD)PoolWithTagPriority + 16;
      *((_DWORD *)PoolWithTagPriority + 14) = v36;
      *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v64 & 0xFFF) + v36 + 4095) >> 12) + 6);
      *((_QWORD *)PoolWithTagPriority + 6) = v64 & 0xFFFFFFFFFFFFF000uLL;
      *((_DWORD *)PoolWithTagPriority + 15) = v64 & 0xFFF;
      MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
      v38 = v3->DataLength;
      SpinLock = (PKSPIN_LOCK)(v4 + 20392);
      IppIncreaseReassemblySize(v4 + 20392, v19, v38 + 256, v38);
      v39 = v68;
      v35[4] = *((_WORD *)&v3->NetBufferHeader.Link + 12);
      v35[5] = v39;
      *(_QWORD *)v35 = 0LL;
      v40 = *(_WORD *)(v19 + 180);
      if ( v39 == v40 )
      {
        if ( *(_QWORD *)(v19 + 112) )
        {
          v46 = SpinLock;
          **(_QWORD **)(v19 + 120) = v35;
        }
        else
        {
          *(_QWORD *)(v19 + 112) = v35;
          *(_BYTE *)(v19 + 188) = *v9;
          *(_DWORD *)(v19 + 216) = *(_DWORD *)(a1 + 308);
          *(_BYTE *)(v19 + 220) = *(_BYTE *)(a1 + 304);
          v41 = *(_WORD *)(a1 + 48) - 48;
          *(_WORD *)(v19 + 104) = v41;
          if ( v41 )
          {
            v42 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v41, 0x65725049u, LowPoolPriority);
            *(_QWORD *)(v19 + 96) = v42;
            if ( !v42 )
            {
              if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
                Template_z(v43, &TCPIP_MEMORY_FAILURES, v44, L"space for IPv6 reassembly unfragmentable data (IPNG)");
              v45 = SpinLock;
LABEL_76:
              IppDeleteFromReassemblySet(v45, v19);
LABEL_20:
              v7 = v60;
              v6 = v69;
              goto LABEL_33;
            }
            v46 = SpinLock;
            IppIncreaseReassemblySize(
              (__int64)SpinLock,
              v19,
              *(unsigned __int16 *)(v19 + 104),
              *(unsigned __int16 *)(v19 + 104));
            RtlCopyMdlToBuffer(
              v3->MdlChain,
              v3->DataOffset - *(_DWORD *)(a1 + 48) + 40LL,
              *(_QWORD *)(v19 + 96),
              *(unsigned __int16 *)(v19 + 104),
              v65);
            *(_WORD *)(v19 + 184) = *(_WORD *)(a1 + 282);
          }
          else
          {
            v46 = SpinLock;
            *(_WORD *)(v19 + 184) = 6;
          }
          *(_QWORD *)(v19 + 136) = **(_QWORD **)(a1 + 272);
        }
        *(_QWORD *)(v19 + 120) = v35;
        *(_WORD *)(v19 + 180) += *((_WORD *)&v3->NetBufferHeader.Link + 12);
        v47 = *(_QWORD *)(v19 + 128);
        if ( !v47 )
          goto LABEL_125;
        while ( 1 )
        {
          v48 = *(_WORD *)(v19 + 180);
          if ( *(_WORD *)(v47 + 10) != v48 )
            break;
          **(_QWORD **)(v19 + 120) = v47;
          *(_QWORD *)(v19 + 120) = v47;
          *(_WORD *)(v19 + 180) += *(_WORD *)(v47 + 8);
          *(_QWORD *)(v19 + 128) = *(_QWORD *)v47;
          *(_QWORD *)v47 = 0LL;
          --*(_WORD *)(v19 + 186);
          v47 = *(_QWORD *)(v19 + 128);
          if ( !v47 )
            goto LABEL_125;
        }
        if ( *(_WORD *)(v47 + 10) > v48 )
        {
LABEL_125:
          RtlCopyMdlToBuffer(v3->MdlChain, v3->DataOffset, v64, v3->DataLength, v65);
          if ( *(unsigned __int16 *)(v19 + 180) == *(_DWORD *)(v19 + 108) )
            Ipv6pReassembleDatagram(a1, v19, v18);
          else
            IppCheckReassemblyQuota(v46, v19, v18);
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
          goto LABEL_40;
        }
      }
      else
      {
        if ( v39 > v40 )
        {
          v49 = (unsigned __int16 **)(v19 + 128);
          v50 = *(unsigned __int16 **)(v19 + 128);
          if ( !v50 )
          {
LABEL_104:
            *(_WORD *)(v19 + 182) = v39 + v35[4];
LABEL_105:
            *(_QWORD *)v35 = *v49;
            *v49 = v35;
            v53 = (unsigned __int16)++*(_WORD *)(v19 + 186);
            if ( (unsigned __int16)v53 > *(_WORD *)(v4 + 20512) )
            {
              v54 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x14u,
                  (__int64)&WPP_0041abacc4373bc3bd169572e6067b17_Traceguids,
                  (unsigned __int16)v53);
              }
              IppLogThrottledEvent((__int64)v54, v53, (volatile signed __int64 *)(v4 + 20504));
              v25 = SpinLock;
              goto LABEL_48;
            }
            v46 = SpinLock;
            goto LABEL_125;
          }
          v51 = v39;
          while ( 1 )
          {
            v52 = v50[5];
            if ( v39 < v52 )
              break;
            if ( v52 >= v39 )
            {
              if ( v35[4] != v50[4] )
                goto LABEL_118;
              goto LABEL_112;
            }
            v51 = v39;
            if ( v52 + v50[4] > v39 )
              goto LABEL_118;
            v49 = (unsigned __int16 **)v50;
            v50 = *(unsigned __int16 **)v50;
            if ( !v50 )
              goto LABEL_104;
          }
          if ( v51 + v35[4] <= v50[5] )
            goto LABEL_105;
        }
        else if ( NewIrql + v35[4] <= v40 )
        {
LABEL_112:
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x13u,
              (__int64)&WPP_0041abacc4373bc3bd169572e6067b17_Traceguids);
          }
          ExFreePoolWithTag(v35, 0);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v19 + 48));
          goto LABEL_38;
        }
LABEL_118:
        ExFreePoolWithTag(v35, 0);
        v46 = SpinLock;
      }
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_0041abacc4373bc3bd169572e6067b17_Traceguids);
      }
      v25 = v46;
      goto LABEL_48;
    }
    v28 = *(unsigned __int16 *)(v19 + 180);
    v29 = DataLength + v13;
    *(_DWORD *)(v19 + 108) = v29;
    if ( v28 <= v29 && *(unsigned __int16 *)(v19 + 182) <= v29 )
      goto LABEL_65;
LABEL_81:
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_47;
    }
    v24 = 17;
    goto LABEL_46;
  }
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
  {
    goto LABEL_47;
  }
  v24 = 14;
LABEL_46:
  WPP_SF_(*((_QWORD *)v23 + 3), v24, (__int64)&WPP_0041abacc4373bc3bd169572e6067b17_Traceguids);
LABEL_47:
  v25 = (KSPIN_LOCK *)(v4 + 20392);
LABEL_48:
  IppDeleteFromReassemblySet(v25, v19);
LABEL_38:
  v22 = *(_QWORD *)(a1 + 8);
  if ( v22 )
    *(_DWORD *)(v22 + 140) = -1073741285;
LABEL_40:
  *(_DWORD *)(a1 + 44) = 59;
}
