/*
 * XREFs of IgmpReceiveDatagrams @ 0x1C006C6C0
 * Callers:
 *     <none>
 * Callees:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0018150 (IppProcessMulticastDiscoveryQuery.c)
 *     IppInspectLocalDatagramsIn @ 0x1C006DEA8 (IppInspectLocalDatagramsIn.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     tcpxsum @ 0x1C00BBDA0 (tcpxsum.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C0177350 (WPP_SF__IPV4__IPV4_.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C017E7C0 (IppProcessMulticastDiscoveryReport.c)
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
  int v16; // eax
  int v17; // esi
  char v18; // r8
  __int64 v19; // r9
  unsigned __int8 v20; // al
  unsigned __int64 v21; // rbp
  int v22; // r12d
  int v23; // r14d
  unsigned int v24; // edi
  int v25; // eax
  __int64 v26; // rax
  PDEVICE_OBJECT v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  unsigned int v30; // ecx
  PDEVICE_OBJECT v31; // rcx
  char *v32; // r8
  ULONG v33; // esi
  unsigned __int8 v34; // al
  int v35; // edx
  int v36; // eax
  PVOID v37; // rax
  int v38; // [rsp+48h] [rbp-80h]
  __int64 v39; // [rsp+70h] [rbp-58h]
  PVOID P; // [rsp+78h] [rbp-50h]
  __int64 Storage; // [rsp+80h] [rbp-48h] BYREF
  int v42; // [rsp+88h] [rbp-40h]

  if ( a1 )
  {
    Storage = 0LL;
    v39 = 0LL;
    v1 = a1;
    P = 0LL;
    v42 = 0;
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
          goto LABEL_48;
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
        v7 += v9;
        v5 += v11;
        DataLength -= v9;
        CurrentMdlOffset = 0;
      }
      while ( DataLength );
      v12 = ((unsigned int)((unsigned __int16)v5 + HIWORD(v5)) >> 16) + (unsigned __int16)v5 + HIWORD(v5);
      if ( v12 != 0xFFFF )
        LOWORD(v12) = ~(_WORD)v12;
      if ( (_WORD)v12 != 0xFFFF )
      {
LABEL_48:
        v31 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v29 = 11LL;
LABEL_44:
          WPP_SF_(*((_QWORD *)v31 + 3), v29, &WPP_408aa6c8cb823b80efbdbf295b495afe_Traceguids);
          goto LABEL_45;
        }
        goto LABEL_45;
      }
      v13 = *(_QWORD *)(*(_QWORD *)(v1 + 208) + 8LL);
      DataBuffer = NdisGetDataBuffer(v2, 8u, &Storage, 4u, 0);
      if ( (*(_BYTE *)(v1 + 176) & 0x10) != 0 )
        v15 = 0;
      else
        v15 = *(_DWORD *)(*(_QWORD *)(v1 + 216) + 24LL);
      v16 = IppInspectLocalDatagramsIn(
              0,
              *(_QWORD *)(v1 + 208),
              *(_QWORD *)(v1 + 24),
              *(_QWORD *)(*(_QWORD *)(v1 + 216) + 8LL),
              v15,
              *(_BYTE *)(v1 + 16) & 1,
              2,
              (__int64)DataBuffer,
              *(_DWORD *)(v1 + 48),
              v38,
              qword_1C01F12A8,
              v1,
              *(_QWORD *)(v1 + 8));
      v17 = v16;
      if ( v16 >= 1 )
      {
        v26 = (unsigned int)(v16 - 1);
        if ( (unsigned int)v26 <= 1 )
        {
          LODWORD(v26) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v26 + qword_1C01E8710 + 176);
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
          if ( v17 == 2 )
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741790;
        }
        goto LABEL_23;
      }
      v18 = *(_BYTE *)DataBuffer;
      if ( ((*(_BYTE *)DataBuffer - 18) & 0xFB) == 0 )
      {
        if ( DataBuffer[1] == ***(_DWORD ***)(*(_QWORD *)(v1 + 208) + 16LL) && (*(_BYTE *)(v1 + 176) & 0x10) == 0 )
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(
                                                       v13,
                                                       (unsigned int)(v18 != 18) + 1,
                                                       DataBuffer + 1);
        else
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        goto LABEL_23;
      }
      if ( v18 != 17 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = 1073741862;
        goto LABEL_23;
      }
      v19 = v2->DataLength;
      if ( (_DWORD)v19 == 8 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_408aa6c8cb823b80efbdbf295b495afe_Traceguids);
        }
        v20 = *((_BYTE *)DataBuffer + 1);
        v21 = (unsigned __int64)(DataBuffer + 1);
        v39 = 0LL;
        v22 = 0;
        if ( v20 )
        {
          v23 = 2;
          v24 = 100 * v20;
        }
        else
        {
          v24 = 10000;
          v23 = 1;
        }
        goto LABEL_32;
      }
      if ( (unsigned int)v19 < 0xC )
      {
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v28 = 13LL;
LABEL_43:
          WPP_SF_d(*((_QWORD *)v27 + 3), v28, &WPP_408aa6c8cb823b80efbdbf295b495afe_Traceguids, v19);
        }
        goto LABEL_45;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_408aa6c8cb823b80efbdbf295b495afe_Traceguids);
      }
      if ( (*(_BYTE *)(v1 + 177) & 2) == 0 )
      {
        v31 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v29 = 16LL;
          goto LABEL_44;
        }
        goto LABEL_45;
      }
      v32 = (char *)NdisGetDataBuffer(v2, 0xCu, &Storage, 4u, 0);
      v22 = (unsigned __int16)__ROR2__(*((_WORD *)v32 + 5), 8);
      v33 = 4 * v22 + 12;
      if ( v2->DataLength < v33 )
        goto LABEL_45;
      v34 = v32[1];
      v35 = v34;
      v23 = 3;
      if ( (v34 & 0x80u) != 0 )
        v35 = (v34 & 0xF | 0x10) << (((v34 >> 4) & 7) + 3);
      v36 = v32[8] & 7;
      v24 = 100 * v35;
      *(_DWORD *)(v13 + 768) = v36;
      if ( !v36 )
        *(_DWORD *)(v13 + 768) = 2;
      v21 = (unsigned __int64)(v32 + 4);
      if ( !v22 )
        goto LABEL_32;
      v37 = NdisGetDataBuffer(v2, v33, 0LL, 1u, 0);
      v39 = (__int64)v37;
      if ( v37 )
        goto LABEL_79;
      P = ExAllocatePoolWithTag((POOL_TYPE)512, v33, 0x66623449u);
      if ( P )
      {
        v37 = NdisGetDataBuffer(v2, v33, P, 1u, 0);
LABEL_79:
        v39 = (__int64)v37 + 12;
LABEL_32:
        v25 = memcmp((const void *)v21, &in4addr_any, 4uLL);
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                                     v13,
                                                     v23,
                                                     v21 & -(__int64)(v25 != 0),
                                                     v22,
                                                     v39,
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
      v19 = DataLength;
      goto LABEL_43;
    }
LABEL_45:
    *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
    goto LABEL_23;
  }
}
