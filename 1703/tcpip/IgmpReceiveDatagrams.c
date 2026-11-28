/*
 * XREFs of IgmpReceiveDatagrams @ 0x1C00030A0
 * Callers:
 *     <none>
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C00048CC (IppInspectLocalDatagramsIn.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C004C7D8 (IppProcessMulticastDiscoveryQuery.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     tcpxsum @ 0x1C00C10E0 (tcpxsum.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C016BD48 (WPP_SF__IPV4__IPV4_.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0173420 (IppProcessMulticastDiscoveryReport.c)
 */

void __fastcall IgmpReceiveDatagrams(__int64 a1)
{
  __int64 v1; // rbx
  struct _NET_BUFFER *v2; // r15
  unsigned int DataLength; // esi
  PMDL CurrentMdl; // rdi
  unsigned int v5; // ebp
  ULONG CurrentMdlOffset; // r13d
  char v7; // r12
  char *MappedSystemVa; // rdx
  unsigned int v9; // r14d
  char *v10; // rdx
  int v11; // eax
  unsigned int v12; // ecx
  __int64 v13; // r13
  _DWORD *DataBuffer; // rdi
  int v15; // edx
  int v16; // ebp
  int v17; // eax
  int v18; // esi
  char v19; // r8
  unsigned int v20; // r8d
  unsigned __int8 v21; // al
  const void *v22; // r12
  int v23; // r14d
  int v24; // edi
  int v25; // eax
  __int64 v26; // rax
  PDEVICE_OBJECT v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r9
  unsigned int v30; // ecx
  PDEVICE_OBJECT v31; // rcx
  __int64 v32; // rdx
  _WORD *v33; // r8
  ULONG v34; // esi
  unsigned __int8 v35; // al
  int v36; // edx
  int v37; // ecx
  PVOID v38; // rax
  int v39; // [rsp+48h] [rbp-80h]
  __int64 v40; // [rsp+70h] [rbp-58h]
  PVOID P; // [rsp+78h] [rbp-50h]
  __int64 Storage; // [rsp+80h] [rbp-48h] BYREF
  int v43; // [rsp+88h] [rbp-40h]

  if ( a1 )
  {
    v40 = 0LL;
    v1 = a1;
    Storage = 0LL;
    v43 = 0;
    P = 0LL;
    while ( 1 )
    {
      v2 = *(struct _NET_BUFFER **)(*(_QWORD *)(v1 + 8) + 8LL);
      DataLength = v2->DataLength;
      if ( DataLength < 8 )
        break;
      CurrentMdl = v2->CurrentMdl;
      v5 = 0;
      CurrentMdlOffset = v2->CurrentMdlOffset;
      v7 = 0;
      do
      {
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        else
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        if ( !MappedSystemVa )
          goto LABEL_46;
        v9 = CurrentMdl->ByteCount - CurrentMdlOffset;
        v10 = &MappedSystemVa[CurrentMdlOffset];
        if ( v9 > DataLength )
          v9 = DataLength;
        LOWORD(v11) = tcpxsum(0LL, v10, v9);
        if ( (v7 & 1) != 0 )
        {
          v30 = (unsigned __int16)v11;
          v11 = (unsigned __int8)v11 << 8;
          v5 += v30 >> 8;
        }
        else
        {
          v11 = (unsigned __int16)v11;
        }
        CurrentMdl = CurrentMdl->Next;
        v5 += v11;
        v7 += v9;
        CurrentMdlOffset = 0;
        DataLength -= v9;
      }
      while ( DataLength );
      v12 = ((unsigned int)((unsigned __int16)v5 + HIWORD(v5)) >> 16) + (unsigned __int16)v5 + HIWORD(v5);
      if ( v12 != 0xFFFF )
        LOWORD(v12) = ~(_WORD)v12;
      if ( (_WORD)v12 != 0xFFFF )
      {
LABEL_46:
        v31 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v32 = 11LL;
LABEL_50:
          WPP_SF_(*((_QWORD *)v31 + 3), v32, &WPP_408aa6c8cb823b80efbdbf295b495afe_Traceguids);
          goto LABEL_22;
        }
        goto LABEL_22;
      }
      v13 = *(_QWORD *)(*(_QWORD *)(v1 + 208) + 8LL);
      DataBuffer = NdisGetDataBuffer(v2, 8u, &Storage, 4u, 0);
      if ( (*(_BYTE *)(v1 + 176) & 0x10) != 0 )
        v15 = 0;
      else
        v15 = *(_DWORD *)(*(_QWORD *)(v1 + 216) + 24LL);
      v16 = 1;
      v17 = IppInspectLocalDatagramsIn(
              0,
              *(_QWORD *)(v1 + 208),
              *(_QWORD *)(v1 + 24),
              *(_QWORD *)(*(_QWORD *)(v1 + 216) + 8LL),
              v15,
              *(_BYTE *)(v1 + 16) & 1,
              2,
              (__int64)DataBuffer,
              *(_DWORD *)(v1 + 48),
              v39,
              qword_1C01DF348,
              v1,
              *(_QWORD *)(v1 + 8));
      v18 = v17;
      if ( v17 >= 1 )
      {
        v26 = (unsigned int)(v17 - 1);
        if ( (unsigned int)v26 <= 1 )
        {
          LODWORD(v26) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v26 + qword_1C01D6720 + 176);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF__IPV4__IPV4_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              12,
              (unsigned int)&WPP_408aa6c8cb823b80efbdbf295b495afe_Traceguids,
              *(_QWORD *)(v1 + 24),
              **(_QWORD **)(*(_QWORD *)(v1 + 208) + 16LL));
          }
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1071513340;
          if ( v18 == 2 )
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741790;
        }
        goto LABEL_23;
      }
      v19 = *(_BYTE *)DataBuffer;
      if ( ((*(_BYTE *)DataBuffer - 18) & 0xFB) == 0 )
      {
        if ( DataBuffer[1] == ***(_DWORD ***)(*(_QWORD *)(v1 + 208) + 16LL) && (*(_BYTE *)(v1 + 176) & 0x10) == 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(
                                                       v13,
                                                       (unsigned int)(v19 != 18) + 1,
                                                       DataBuffer + 1);
          goto LABEL_23;
        }
        goto LABEL_22;
      }
      if ( v19 != 17 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = 1073741862;
        goto LABEL_23;
      }
      v20 = v2->DataLength;
      if ( v20 == 8 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_408aa6c8cb823b80efbdbf295b495afe_Traceguids);
        }
        v21 = *((_BYTE *)DataBuffer + 1);
        v22 = DataBuffer + 1;
        v23 = 0;
        v40 = 0LL;
        if ( v21 )
        {
          v16 = 2;
          v24 = 100 * v21;
        }
        else
        {
          v24 = 10000;
        }
        goto LABEL_32;
      }
      if ( v20 < 0xC )
      {
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v28 = 13LL;
          v29 = v20;
LABEL_43:
          WPP_SF_d(*((_QWORD *)v27 + 3), v28, &WPP_408aa6c8cb823b80efbdbf295b495afe_Traceguids, v29);
        }
        goto LABEL_22;
      }
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_408aa6c8cb823b80efbdbf295b495afe_Traceguids);
        v31 = WPP_GLOBAL_Control;
      }
      if ( (*(_BYTE *)(v1 + 177) & 2) == 0 )
      {
        if ( v31 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)v31 + 41) >= 3u
          && (*((_DWORD *)v31 + 11) & 0x40) != 0 )
        {
          v32 = 16LL;
          goto LABEL_50;
        }
        goto LABEL_22;
      }
      v33 = NdisGetDataBuffer(v2, 0xCu, &Storage, 4u, 0);
      v23 = (unsigned __int16)__ROR2__(v33[5], 8);
      v34 = 4 * v23 + 12;
      if ( v2->DataLength < v34 )
        goto LABEL_22;
      v35 = *((_BYTE *)v33 + 1);
      v16 = 3;
      v36 = v35;
      if ( v35 >= 0x80u )
        v36 = (v35 & 0xF | 0x10) << (((v35 >> 4) & 7) + 3);
      v37 = v33[4] & 7;
      v24 = 100 * v36;
      if ( (unsigned int)(v37 - 1) > 6 )
        v37 = 2;
      v22 = v33 + 2;
      *(_DWORD *)(v13 + 768) = v37;
      if ( !v23 )
        goto LABEL_32;
      v38 = NdisGetDataBuffer(v2, v34, 0LL, 1u, 0);
      v40 = (__int64)v38;
      if ( v38 )
        goto LABEL_81;
      P = ExAllocatePoolWithTag((POOL_TYPE)512, v34, 0x66623449u);
      if ( P )
      {
        v38 = NdisGetDataBuffer(v2, v34, P, 1u, 0);
LABEL_81:
        v40 = (__int64)v38 + 12;
LABEL_32:
        v25 = memcmp(v22, &in4addr_any, 4uLL);
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                                     v13,
                                                     v16,
                                                     v25 != 0 ? (unsigned int)v22 : 0,
                                                     v23,
                                                     v40,
                                                     v24);
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
        goto LABEL_23;
      }
      *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741670;
LABEL_23:
      v1 = *(_QWORD *)v1;
      if ( !v1 )
        return;
    }
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v28 = 10LL;
      v29 = DataLength;
      goto LABEL_43;
    }
LABEL_22:
    *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
    goto LABEL_23;
  }
}
