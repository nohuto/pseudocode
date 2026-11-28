/*
 * XREFs of Ipv6pReceiveFragment @ 0x1C01767A8
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x1C01771E0 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     IppInspectFragmentIn @ 0x1C0134A44 (IppInspectFragmentIn.c)
 *     IppCheckReassemblyQuota @ 0x1C0163148 (IppCheckReassemblyQuota.c)
 *     IppCreateInReassemblySet @ 0x1C0163214 (IppCreateInReassemblySet.c)
 *     IppDeleteFromReassemblySet @ 0x1C01634B8 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C0164170 (IppIncreaseReassemblySize.c)
 *     IPsecVerifyFragment @ 0x1C0168D44 (IPsecVerifyFragment.c)
 *     Ipv6pFragmentLookup @ 0x1C0175F7C (Ipv6pFragmentLookup.c)
 *     Ipv6pReassembleDatagram @ 0x1C0176230 (Ipv6pReassembleDatagram.c)
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1)
{
  __int64 v2; // rbx
  struct _NET_BUFFER *v3; // rbp
  __int64 *v4; // r15
  __int64 v5; // r14
  unsigned int LockArray_high; // eax
  __int64 v7; // rsi
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v9; // r12
  unsigned __int16 v10; // r13
  _QWORD *v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  KIRQL v13; // r15
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  TraceLoggingHProvider v17; // rcx
  unsigned __int16 v18; // dx
  KSPIN_LOCK *v19; // rcx
  int DataLength; // ecx
  int v21; // r8d
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  SIZE_T v27; // rax
  SIZE_T v28; // rdx
  char *PoolWithTagPriority; // rax
  unsigned __int16 *v30; // rsi
  __int64 v31; // r9
  SIZE_T v32; // r10
  SIZE_T v33; // r10
  KSPIN_LOCK *v34; // r14
  unsigned __int16 v35; // ax
  unsigned __int16 v36; // ax
  PVOID v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  KSPIN_LOCK *v40; // rcx
  unsigned __int16 v41; // ax
  __int64 v42; // rcx
  unsigned __int16 **v43; // r8
  unsigned __int16 *v44; // rdx
  int v45; // eax
  unsigned __int16 v46; // r9
  __int64 v47; // rax
  UINT AlignOffset[2]; // [rsp+20h] [rbp-A8h]
  int v49; // [rsp+28h] [rbp-A0h]
  __int64 v50; // [rsp+60h] [rbp-68h]
  _DWORD *v51; // [rsp+68h] [rbp-60h]
  char v52[8]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v53; // [rsp+78h] [rbp-50h]
  int NewIrql; // [rsp+D0h] [rbp+8h] BYREF
  SIZE_T v55; // [rsp+D8h] [rbp+10h]
  _DWORD *v56; // [rsp+E0h] [rbp+18h]
  __int64 *v57; // [rsp+E8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v50 = v2;
  v3 = *(struct _NET_BUFFER **)(v2 + 8);
  if ( (*(_BYTE *)(a1 + 176) & 4) != 0 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  v4 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
  v57 = v4;
  v5 = *(_QWORD *)(*v4 + 120);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *(_QWORD *)(v5 + 20216) + 192LL * LockArray_high;
  v56 = *(_DWORD **)(v4[108] + 8LL * LockArray_high);
  ++*v56;
  v53 = v7;
  ++*(_DWORD *)(v7 + 132);
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 8u, 0LL, 1u, 0);
  v9 = DataBuffer;
  if ( !DataBuffer )
  {
    if ( v3->DataLength < 8 )
      IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, 0x4000000, 0);
    goto LABEL_116;
  }
  if ( *DataBuffer )
  {
    v10 = __ROR2__(*((_WORD *)DataBuffer + 1) & 0xF8FF, 8);
    if ( (int)IppInspectFragmentIn(
                41,
                *(_QWORD *)(a1 + 256),
                *(_QWORD *)(a1 + 208),
                *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL),
                *(_BYTE *)(a1 + 16) & 1,
                *(_DWORD *)(a1 + 48),
                *((_DWORD *)DataBuffer + 1),
                v10,
                v3->DataLength - 8,
                v2) >= 1 )
      goto LABEL_116;
    LOWORD(v55) = *(_WORD *)(a1 + 48);
    NetioAdvanceNetBuffer(v3, 8u);
    v11 = *(_QWORD **)(a1 + 272);
    *(_DWORD *)(a1 + 48) += 8;
    v51 = v11;
    v12 = Ipv6pFragmentLookup(v4, *((_DWORD *)v9 + 1), v11, (KIRQL *)&NewIrql);
    v13 = NewIrql;
    v14 = (__int64)v12;
    if ( v12 )
    {
      if ( LODWORD(v12[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
        LODWORD(v12[8].Linkage.Blink) = 0;
    }
    else
    {
      if ( !v10 && (v9[3] & 1) == 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 20376));
        *(_WORD *)(a1 + 282) = v55;
        ++v56[1];
        ++*(_DWORD *)(v7 + 136);
        *(_DWORD *)(a1 + 44) = *v9;
        return;
      }
      v14 = IppCreateInReassemblySet(
              (PKSPIN_LOCK)(v5 + 20376),
              *(void **)(a1 + 272),
              (__int64)v57,
              *((unsigned int *)v9 + 1),
              NewIrql);
      if ( !v14 )
      {
        if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          Template_z(v15, &TCPIP_MEMORY_FAILURES, v16, L"IPv6 reassembly structure (IPNG)");
        goto LABEL_116;
      }
      *(_DWORD *)(v14 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
    }
    if ( (int)WfpTransferReassemblyContextForFragments(v50, *(_QWORD *)(v14 + 208)) < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_76940135e8b6e4c8710d56ea31c7f321_Traceguids);
    }
    *(_DWORD *)(v14 + 176) |= *(_DWORD *)(v50 + 136) & 0xFFF00003;
    *(_DWORD *)(v14 + 176) |= 1 << ((*v51 >> 12) & 3);
    NewIrql = v10;
    if ( v3->DataLength + v10 > 0xFFFF )
    {
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20376), v14);
      v49 = _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6);
LABEL_27:
      IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, v49, 0);
      goto LABEL_116;
    }
    if ( (int)IPsecVerifyFragment((__int64 *)(v14 + 192), v50, *(_DWORD *)(v5 + 24), v51 + 2, v51 + 6) < 0 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_34;
      }
      v18 = 13;
LABEL_33:
      WPP_SF_(*((_QWORD *)v17 + 3), v18, (__int64)&WPP_76940135e8b6e4c8710d56ea31c7f321_Traceguids);
LABEL_34:
      v19 = (KSPIN_LOCK *)(v5 + 20376);
LABEL_35:
      IppDeleteFromReassemblySet(v19, v14);
      goto LABEL_117;
    }
    DataLength = v3->DataLength;
    if ( DataLength )
    {
      if ( (v9[3] & 1) != 0 )
      {
        if ( (DataLength & 7) != 0 )
        {
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20376), v14);
          v49 = 0x4000000;
          goto LABEL_27;
        }
        v23 = *(_DWORD *)(v14 + 108);
        if ( v23 == -1 )
          goto LABEL_53;
        v24 = DataLength + v10;
        goto LABEL_52;
      }
    }
    else if ( v10 || (v9[3] & 1) != 0 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_34;
      }
      v18 = 14;
      goto LABEL_33;
    }
    v21 = *(_DWORD *)(v14 + 108);
    if ( v21 != -1 )
    {
      if ( v10 + DataLength != v21 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          AlignOffset[0] = v21 - v10;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_76940135e8b6e4c8710d56ea31c7f321_Traceguids,
            DataLength,
            *(_QWORD *)AlignOffset);
        }
        goto LABEL_34;
      }
LABEL_53:
      v55 = (MmSizeOfMdl((PVOID)0xFFF, v3->DataLength) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v27 = v55 + 16;
      if ( v55 >= 0xFFFFFFFFFFFFFFF0uLL
        || (v28 = v27 + v3->DataLength, v28 < v27)
        || (PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                            (POOL_TYPE)512,
                                            v28,
                                            0x65725049u,
                                            LowPoolPriority),
            (v30 = (unsigned __int16 *)PoolWithTagPriority) == 0LL) )
      {
        if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          Template_z(v25, &TCPIP_MEMORY_FAILURES, v26, L"shim for IPv6 reassembly (IPNG)");
        v40 = (KSPIN_LOCK *)(v5 + 20376);
        goto LABEL_115;
      }
      v31 = v3->DataLength;
      v32 = v55;
      *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
      v33 = (SIZE_T)&PoolWithTagPriority[v32 + 16];
      *((_WORD *)PoolWithTagPriority + 13) = 0;
      v55 = v33;
      *((_DWORD *)PoolWithTagPriority + 14) = v31;
      *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v33 & 0xFFF) + v31 + 4095) >> 12) + 6);
      *((_QWORD *)PoolWithTagPriority + 6) = v33 & 0xFFFFFFFFFFFFF000uLL;
      *((_DWORD *)PoolWithTagPriority + 15) = v33 & 0xFFF;
      MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
      v34 = (KSPIN_LOCK *)(v5 + 20376);
      IppIncreaseReassemblySize((__int64)v34, v14, v3->DataLength + 256, v3->DataLength);
      v30[4] = *((_WORD *)&v3->NetBufferHeader.Link + 12);
      *(_QWORD *)v30 = 0LL;
      v30[5] = v10;
      v35 = *(_WORD *)(v14 + 180);
      if ( v10 == v35 )
      {
        if ( *(_QWORD *)(v14 + 112) )
        {
          **(_QWORD **)(v14 + 120) = v30;
        }
        else
        {
          *(_QWORD *)(v14 + 112) = v30;
          *(_BYTE *)(v14 + 186) = *v9;
          v36 = *(_WORD *)(a1 + 48) - 48;
          *(_WORD *)(v14 + 104) = v36;
          if ( v36 )
          {
            v37 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v36, 0x65725049u, LowPoolPriority);
            *(_QWORD *)(v14 + 96) = v37;
            if ( !v37 )
            {
              if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
                Template_z(v38, &TCPIP_MEMORY_FAILURES, v39, L"space for IPv6 reassembly unfragmentable data (IPNG)");
              v40 = v34;
LABEL_115:
              IppDeleteFromReassemblySet(v40, v14);
              goto LABEL_116;
            }
            IppIncreaseReassemblySize(
              (__int64)v34,
              v14,
              *(unsigned __int16 *)(v14 + 104),
              *(unsigned __int16 *)(v14 + 104));
            RtlCopyMdlToBuffer(
              v3->MdlChain,
              v3->DataOffset - *(_DWORD *)(a1 + 48) + 40LL,
              *(_QWORD *)(v14 + 96),
              *(unsigned __int16 *)(v14 + 104),
              v52);
            *(_WORD *)(v14 + 184) = *(_WORD *)(a1 + 282);
          }
          else
          {
            *(_WORD *)(v14 + 184) = 6;
          }
          *(_QWORD *)(v14 + 136) = **(_QWORD **)(a1 + 272);
        }
        *(_QWORD *)(v14 + 120) = v30;
        *(_WORD *)(v14 + 180) += *((_WORD *)&v3->NetBufferHeader.Link + 12);
        while ( 1 )
        {
          v42 = *(_QWORD *)(v14 + 128);
          if ( !v42 )
            break;
          v41 = *(_WORD *)(v14 + 180);
          if ( *(_WORD *)(v42 + 10) != v41 )
          {
            if ( *(_WORD *)(v42 + 10) <= v41 )
              goto LABEL_104;
            break;
          }
          **(_QWORD **)(v14 + 120) = v42;
          *(_QWORD *)(v14 + 120) = v42;
          *(_WORD *)(v14 + 180) += *(_WORD *)(v42 + 8);
          *(_QWORD *)(v14 + 128) = *(_QWORD *)v42;
          *(_QWORD *)v42 = 0LL;
        }
LABEL_94:
        RtlCopyMdlToBuffer(v3->MdlChain, v3->DataOffset, v55, v3->DataLength, v52);
        if ( *(unsigned __int16 *)(v14 + 180) == *(_DWORD *)(v14 + 108) )
          Ipv6pReassembleDatagram(a1, v14, v13);
        else
          IppCheckReassemblyQuota(v34, v14, v13);
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
        goto LABEL_119;
      }
      if ( v10 > v35 )
      {
        v43 = (unsigned __int16 **)(v14 + 128);
        v44 = *(unsigned __int16 **)(v14 + 128);
        if ( !v44 )
        {
LABEL_92:
          *(_WORD *)(v14 + 182) = v10 + v30[4];
LABEL_93:
          *(_QWORD *)v30 = *v43;
          *v43 = v30;
          goto LABEL_94;
        }
        v45 = v10;
        while ( 1 )
        {
          v46 = v44[5];
          if ( v10 < v46 )
            break;
          if ( v46 >= v10 )
          {
            if ( v30[4] != v44[4] )
              goto LABEL_103;
            goto LABEL_97;
          }
          v45 = v10;
          if ( v46 + v44[4] > v10 )
            goto LABEL_103;
          v43 = (unsigned __int16 **)v44;
          v44 = *(unsigned __int16 **)v44;
          if ( !v44 )
            goto LABEL_92;
        }
        if ( v45 + v30[4] <= v44[5] )
          goto LABEL_93;
      }
      else if ( NewIrql + v30[4] <= v35 )
      {
LABEL_97:
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_76940135e8b6e4c8710d56ea31c7f321_Traceguids);
        }
        ExFreePoolWithTag(v30, 0);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v14 + 48));
        goto LABEL_117;
      }
LABEL_103:
      ExFreePoolWithTag(v30, 0);
LABEL_104:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_76940135e8b6e4c8710d56ea31c7f321_Traceguids);
      }
      v19 = v34;
      goto LABEL_35;
    }
    v22 = *(unsigned __int16 *)(v14 + 180);
    v23 = DataLength + v10;
    *(_DWORD *)(v14 + 108) = v23;
    if ( v22 > v23 )
    {
LABEL_68:
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_34;
      }
      v18 = 16;
      goto LABEL_33;
    }
    v24 = *(unsigned __int16 *)(v14 + 182);
LABEL_52:
    if ( v24 <= v23 )
      goto LABEL_53;
    goto LABEL_68;
  }
  IppSendError(0, (__int64)&Ipv6Global, a1, 4, 1, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
LABEL_116:
  ++v56[2];
  ++*(_DWORD *)(v53 + 140);
LABEL_117:
  v47 = *(_QWORD *)(a1 + 8);
  if ( v47 )
    *(_DWORD *)(v47 + 140) = -1073741285;
LABEL_119:
  *(_DWORD *)(a1 + 44) = 59;
}
