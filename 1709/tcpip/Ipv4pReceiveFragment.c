/*
 * XREFs of Ipv4pReceiveFragment @ 0x1C0194904
 * Callers:
 *     Ipv4pReceiveFragmentList @ 0x1C0195370 (Ipv4pReceiveFragmentList.c)
 * Callees:
 *     IppSendError @ 0x1C0028504 (IppSendError.c)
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
 *     Ipv4pFragmentLookup @ 0x1C019421C (Ipv4pFragmentLookup.c)
 *     Ipv4pReassembleDatagram @ 0x1C01943C8 (Ipv4pReassembleDatagram.c)
 */

void __fastcall Ipv4pReceiveFragment(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // r13
  __int64 v4; // r15
  __int64 *v5; // rbx
  __int64 v6; // rsi
  __int64 LockArray_high; // rcx
  _DWORD *v8; // r12
  __int64 v9; // rbp
  __int64 v10; // r9
  __int64 v11; // r8
  unsigned __int16 v12; // r12
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rax
  KIRQL v17; // bp
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rax
  unsigned __int16 v21; // dx
  PDEVICE_OBJECT v22; // rcx
  unsigned __int16 v23; // dx
  int v24; // r9d
  int v25; // r8d
  unsigned int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // eax
  SIZE_T v29; // rax
  unsigned __int64 v30; // r8
  __int64 v31; // r9
  SIZE_T v32; // r10
  unsigned __int64 v33; // rax
  signed int v34; // edx
  SIZE_T v35; // rcx
  char *PoolWithTagPriority; // rax
  _WORD *v37; // r14
  __int64 v38; // r9
  unsigned __int64 v39; // r10
  unsigned __int64 v40; // r10
  unsigned __int16 v41; // r8
  unsigned __int16 v42; // r10
  unsigned __int16 v43; // ax
  unsigned __int8 v44; // al
  unsigned __int16 v45; // dx
  PVOID v46; // rax
  __int64 v47; // r8
  __int64 v48; // rax
  unsigned __int16 v49; // ax
  unsigned __int16 v50; // dx
  __int64 v51; // rcx
  _QWORD *v52; // r9
  __int64 *i; // rdx
  unsigned __int16 v54; // ax
  __int64 v55; // rdx
  PDEVICE_OBJECT v56; // rcx
  KIRQL v57[8]; // [rsp+20h] [rbp-98h]
  char v58; // [rsp+28h] [rbp-90h]
  int v59; // [rsp+30h] [rbp-88h]
  int v60; // [rsp+38h] [rbp-80h]
  int v61; // [rsp+48h] [rbp-70h]
  __int64 v62; // [rsp+60h] [rbp-58h]
  _BYTE v63[80]; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int64 NewIrql; // [rsp+C0h] [rbp+8h] BYREF
  unsigned __int16 v65; // [rsp+C8h] [rbp+10h]
  _DWORD *v66; // [rsp+D0h] [rbp+18h]
  __int64 v67; // [rsp+D8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v2 + 8);
  if ( (*(_BYTE *)(a1 + 176) & 4) != 0
    || (v4 = *(_QWORD *)(a1 + 272), *(_BYTE *)(v4 + 9) == 44)
    || *(_DWORD *)(a1 + 48) != (unsigned __int8)(4 * (*(_BYTE *)v4 & 0xF)) )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  v5 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
  v62 = (__int64)v5;
  v6 = *(_QWORD *)(*v5 + 40);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = *(_DWORD **)(v5[109] + 8 * LockArray_high);
  v9 = *(_QWORD *)(v6 + 18192) + 192 * LockArray_high;
  v66 = v8;
  ++*v8;
  v67 = v9;
  ++*(_DWORD *)(v9 + 132);
  if ( !*(_DWORD *)(v6 + 20508) )
  {
LABEL_18:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_efe20ccdb34831df481bb69588e293f1_Traceguids);
    }
    ++v8[2];
    ++*(_DWORD *)(v9 + 140);
    goto LABEL_23;
  }
  v10 = *(_QWORD *)(a1 + 216);
  v11 = *(_QWORD *)(a1 + 208);
  v61 = *(_DWORD *)(v3 + 24);
  v12 = 8 * __ROR2__(*(_WORD *)(v4 + 6) & 0xFF1F, 8);
  v60 = *(unsigned __int16 *)(v4 + 4);
  v59 = *(_DWORD *)(a1 + 48);
  v13 = *(_DWORD *)(v10 + 24);
  v14 = *(_QWORD *)(v10 + 8);
  v58 = *(_BYTE *)(a1 + 16) & 1;
  v15 = *(_QWORD *)(a1 + 256);
  v65 = v12;
  if ( (int)IppInspectFragmentIn(0, v15, v11, v14, v13, v58, v59, v60, v12, v61, v2) >= 1 )
  {
LABEL_17:
    v8 = v66;
    goto LABEL_18;
  }
  v16 = Ipv4pFragmentLookup(v5, *(unsigned __int16 *)(v4 + 4), v4, (KIRQL *)&NewIrql);
  v17 = NewIrql;
  v18 = (__int64)v16;
  if ( v16 )
  {
    if ( BYTE1(v16[6].Linkage.Flink) != *(_BYTE *)(v4 + 9) )
    {
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v6 + 20400), v16);
      IppSendError(0, (__int64)&Ipv4Global, a1, 0xCu, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48) + 9), 0);
      goto LABEL_16;
    }
    if ( LODWORD(v16[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v16[8].Linkage.Blink) = 0;
  }
  else
  {
    v18 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v6 + 20400),
            *(void **)(a1 + 272),
            v62,
            *(unsigned __int16 *)(v4 + 4),
            NewIrql);
    if ( !v18 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"IPv4 reassembly structure (IPNG)");
      }
      v9 = v67;
      v8 = v66;
      goto LABEL_18;
    }
    *(_DWORD *)(v18 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v2, *(_QWORD *)(v18 + 208)) < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_efe20ccdb34831df481bb69588e293f1_Traceguids);
  }
  *(_DWORD *)(v18 + 176) |= *(_DWORD *)(v2 + 136) & 0xFFF00003;
  *(_DWORD *)(v18 + 176) |= 1 << (*(_BYTE *)(v4 + 1) & 3);
  if ( v12 || *(_WORD *)(v18 + 180) )
    v21 = -21;
  else
    v21 = ~(unsigned __int8)(4 * (*(_BYTE *)v4 & 0xF));
  if ( (unsigned int)v12 + *(_DWORD *)(v3 + 24) > v21 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v6 + 20400), (_DWORD *)v18);
    IppSendError(0, (__int64)&Ipv4Global, a1, 0xCu, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48) + 6), 0);
LABEL_16:
    v9 = v67;
    goto LABEL_17;
  }
  if ( (int)IPsecVerifyFragment(
              (__int64 *)(v18 + 192),
              v2,
              *(_DWORD *)(v6 + 24),
              (unsigned int *)(v4 + 12),
              (unsigned int *)(v4 + 16)) < 0 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_44;
    }
    v23 = 13;
LABEL_43:
    WPP_SF_(*((_QWORD *)v22 + 3), v23, (__int64)&WPP_efe20ccdb34831df481bb69588e293f1_Traceguids);
LABEL_44:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v6 + 20400), (_DWORD *)v18);
    goto LABEL_23;
  }
  v24 = *(_DWORD *)(v3 + 24);
  if ( !v24 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_44;
    }
    v23 = 14;
    goto LABEL_43;
  }
  if ( (*(_BYTE *)(v4 + 6) & 0x20) != 0 )
  {
    if ( (v24 & 7) != 0 )
    {
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v6 + 20400), (_DWORD *)v18);
      IppSendError(0, (__int64)&Ipv4Global, a1, 0xCu, 0, 0x2000000, 0);
      goto LABEL_16;
    }
    v27 = *(_DWORD *)(v18 + 108);
    if ( v27 == -1 )
      goto LABEL_60;
    v28 = v12 + v24;
  }
  else
  {
    v25 = *(_DWORD *)(v18 + 108);
    if ( v25 != -1 )
    {
      if ( v12 + v24 != v25 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          *(_DWORD *)v57 = v25 - v12;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_efe20ccdb34831df481bb69588e293f1_Traceguids,
            v24,
            *(_QWORD *)v57);
        }
        goto LABEL_44;
      }
      goto LABEL_60;
    }
    v26 = *(unsigned __int16 *)(v18 + 180);
    v27 = v12 + v24;
    *(_DWORD *)(v18 + 108) = v27;
    if ( v26 > v27 )
    {
LABEL_80:
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_44;
      }
      v23 = 16;
      goto LABEL_43;
    }
    v28 = *(unsigned __int16 *)(v18 + 182);
  }
  if ( v28 > v27 )
    goto LABEL_80;
LABEL_60:
  v29 = MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v3 + 24));
  v31 = -1LL;
  v32 = -1LL;
  v33 = (v29 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  NewIrql = v33;
  if ( v33 < 0xFFFFFFFFFFFFFFF0uLL )
    v32 = v33 + 16;
  v34 = v33 >= 0xFFFFFFFFFFFFFFF0uLL ? 0xC0000095 : 0;
  if ( v33 + 16 >= 0x10 )
  {
    v30 = v32;
    v35 = v32 + *(unsigned int *)(v3 + 24);
    if ( v35 >= v32 )
      v31 = v32 + *(unsigned int *)(v3 + 24);
    v32 = v31;
    v34 = v35 < v30 ? 0xC0000095 : 0;
  }
  if ( v34 < 0
    || (PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v32, 0x65725049u, LowPoolPriority),
        (v37 = PoolWithTagPriority) == 0LL) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v30, L"shim for IPv4 reassembly (IPNG)");
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v6 + 20400), (_DWORD *)v18);
    goto LABEL_16;
  }
  v38 = *(unsigned int *)(v3 + 24);
  v39 = NewIrql + 16;
  *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
  v40 = (unsigned __int64)&PoolWithTagPriority[v39];
  *((_WORD *)PoolWithTagPriority + 13) = 0;
  NewIrql = v40;
  *((_DWORD *)PoolWithTagPriority + 14) = v38;
  *((_QWORD *)PoolWithTagPriority + 6) = v40 & 0xFFFFFFFFFFFFF000uLL;
  *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v40 & 0xFFF) + v38 + 4095) >> 12) + 6);
  *((_DWORD *)PoolWithTagPriority + 15) = v40 & 0xFFF;
  MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
  v41 = *(_WORD *)(v3 + 24);
  v42 = v65;
  v37[4] = v41;
  v37[5] = v42;
  *(_QWORD *)v37 = 0LL;
  v43 = *(_WORD *)(v18 + 180);
  if ( v42 == v43 )
  {
    if ( *(_QWORD *)(v18 + 112) )
    {
      **(_QWORD **)(v18 + 120) = v37;
    }
    else
    {
      *(_QWORD *)(v18 + 112) = v37;
      *(_BYTE *)(v18 + 188) = *(_BYTE *)(v4 + 9);
      v44 = 4 * (*(_BYTE *)v4 & 0xF);
      v45 = v44 - 20;
      *(_WORD *)(v18 + 104) = v45;
      if ( v44 != 20 )
      {
        v46 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v45, 0x65725049u, LowPoolPriority);
        *(_QWORD *)(v18 + 96) = v46;
        if ( !v46 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          {
            McTemplateK0z(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v47,
              L"space for IPv4 reassembly unfragmentable data (IPNG)");
          }
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v6 + 20400), (_DWORD *)v18);
          v9 = v67;
          goto LABEL_17;
        }
        IppIncreaseReassemblySize(v6 + 20400, v18, *(unsigned __int16 *)(v18 + 104), *(unsigned __int16 *)(v18 + 104));
        RtlCopyMdlToBuffer(
          *(_QWORD *)(v3 + 32),
          (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(a1 + 48)) + 20LL,
          *(_QWORD *)(v18 + 96),
          *(unsigned __int16 *)(v18 + 104),
          v63);
      }
      v48 = *(_QWORD *)(a1 + 272);
      *(_QWORD *)(v18 + 136) = *(_QWORD *)v48;
      *(_DWORD *)(v18 + 144) = *(_DWORD *)(v48 + 8);
    }
    *(_QWORD *)(v18 + 120) = v37;
    *(_WORD *)(v18 + 180) += *(_WORD *)(v3 + 24);
    while ( 1 )
    {
      v51 = *(_QWORD *)(v18 + 128);
      if ( !v51 )
        break;
      v49 = *(_WORD *)(v51 + 10);
      v50 = *(_WORD *)(v18 + 180);
      if ( v49 != v50 )
      {
        if ( v49 <= v50 )
          goto LABEL_119;
        break;
      }
      **(_QWORD **)(v18 + 120) = v51;
      *(_QWORD *)(v18 + 120) = v51;
      *(_WORD *)(v18 + 180) += *(_WORD *)(v51 + 8);
      *(_QWORD *)(v18 + 128) = *(_QWORD *)v51;
      *(_QWORD *)v51 = 0LL;
      --*(_WORD *)(v18 + 186);
    }
LABEL_91:
    RtlCopyMdlToBuffer(*(_QWORD *)(v3 + 32), *(unsigned int *)(v3 + 40), NewIrql, *(unsigned int *)(v3 + 24), v63);
    IppIncreaseReassemblySize(v6 + 20400, v18, *(_DWORD *)(v3 + 24) + 256, *(_DWORD *)(v3 + 24));
    if ( *(unsigned __int16 *)(v18 + 180) == *(_DWORD *)(v18 + 108) )
      Ipv4pReassembleDatagram(a1, v18, v17);
    else
      IppCheckReassemblyQuota((PKSPIN_LOCK)(v6 + 20400), v18, v17);
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
    goto LABEL_125;
  }
  if ( v42 <= v43 )
  {
    if ( v12 + (unsigned int)v41 <= v43 )
      goto LABEL_112;
LABEL_118:
    ExFreePoolWithTag(v37, 0);
LABEL_119:
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_44;
    }
    v23 = 17;
    goto LABEL_43;
  }
  v52 = (_QWORD *)(v18 + 128);
  for ( i = *(__int64 **)(v18 + 128); ; i = (__int64 *)*i )
  {
    if ( !i )
    {
      *(_WORD *)(v18 + 182) = v42 + v41;
LABEL_105:
      *(_QWORD *)v37 = *v52;
      *v52 = v37;
      v55 = *(unsigned __int16 *)(v18 + 186);
      LOWORD(v55) = v55 + 1;
      *(_WORD *)(v18 + 186) = v55;
      if ( (unsigned __int16)v55 <= *(_WORD *)(v6 + 20520) )
        goto LABEL_91;
      v56 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)&WPP_efe20ccdb34831df481bb69588e293f1_Traceguids,
          (unsigned __int16)v55);
      }
      IppLogThrottledEvent((__int64)v56, v55, (volatile signed __int64 *)(v6 + 20512));
      goto LABEL_44;
    }
    v54 = *((_WORD *)i + 5);
    if ( v42 < v54 )
    {
      if ( v12 + (unsigned int)v41 > v54 )
        goto LABEL_118;
      goto LABEL_105;
    }
    if ( v54 >= v42 )
      break;
    if ( v54 + (unsigned int)*((unsigned __int16 *)i + 4) > v12 )
      goto LABEL_118;
    v52 = i;
  }
  if ( v41 != *((_WORD *)i + 4) )
    goto LABEL_118;
LABEL_112:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_efe20ccdb34831df481bb69588e293f1_Traceguids);
  }
  ExFreePoolWithTag(v37, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 48), v17);
LABEL_23:
  v20 = *(_QWORD *)(a1 + 8);
  if ( v20 )
    *(_DWORD *)(v20 + 140) = -1073741285;
LABEL_125:
  *(_DWORD *)(a1 + 44) = 59;
}
