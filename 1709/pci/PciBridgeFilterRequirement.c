/*
 * XREFs of PciBridgeFilterRequirement @ 0x1C0045560
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x1C00451D0 (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00012DC (NullResourceRequirement.c)
 *     PciIsFixedRequirement @ 0x1C0008954 (PciIsFixedRequirement.c)
 */

void __fastcall PciBridgeFilterRequirement(_OWORD *a1, __int64 a2, __int64 a3, struct _IO_RESOURCE_DESCRIPTOR *a4)
{
  char v4; // al
  __int16 v9; // ax
  ULONGLONG *PoolWithTag; // rdi
  PVOID v11; // rbp
  char v12; // al
  char v13; // r14
  __int64 v14; // rax
  __int128 v15; // xmm1
  _OWORD *v16; // rsi
  ULONGLONG v17; // rax
  unsigned int v18; // eax
  NTSTATUS ClosestEncodableLength; // eax
  ULONGLONG v20; // r8
  ULONGLONG v21; // r9
  UCHAR v22; // dl
  _LARGE_INTEGER v23; // rax
  NTSTATUS v24; // eax
  ULONGLONG v25; // r8
  ULONGLONG v26; // r9
  UCHAR Type; // dl
  ULONGLONG v28; // rax
  ULONGLONG v29; // rcx
  ULONGLONG v30; // rax
  ULONGLONG v31; // rcx
  ULONGLONG MinimumAddress; // [rsp+20h] [rbp-38h]
  ULONGLONG MinimumAddressa; // [rsp+20h] [rbp-38h]
  ULONGLONG MaximumAddress; // [rsp+28h] [rbp-30h]
  ULONGLONG MaximumAddressa; // [rsp+28h] [rbp-30h]
  ULONGLONG TargetLength; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(_BYTE *)(a3 + 1);
  if ( v4 == 1 )
  {
    if ( *(char *)(a3 + 4) >= 0 )
      return;
  }
  else
  {
    if ( v4 == 3 )
    {
      if ( (*(_BYTE *)(a3 + 4) & 0x44) == 0x40 )
        goto LABEL_6;
    }
    else if ( v4 != 7 )
    {
      return;
    }
    v9 = *(_WORD *)(a3 + 4);
    if ( (v9 & 0x40) == 0 || (v9 & 4) == 0 )
      return;
  }
LABEL_6:
  if ( PciIsFixedRequirement((struct _IO_RESOURCE_DESCRIPTOR *)a3) )
    return;
  PoolWithTag = (ULONGLONG *)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
  if ( !PoolWithTag )
    return;
  v11 = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
  if ( !v11 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    return;
  }
  v12 = *(_BYTE *)(a3 + 1);
  v13 = 0;
  if ( v12 == 1 )
  {
    if ( *(char *)(a3 + 4) < 0 )
    {
      v14 = 11LL;
      *(_OWORD *)PoolWithTag = a1[11];
      *((_OWORD *)PoolWithTag + 1) = a1[12];
      *(_OWORD *)v11 = a1[17];
      v15 = a1[18];
      goto LABEL_13;
    }
LABEL_32:
    v13 = 1;
    v14 = 9LL;
    *(_OWORD *)PoolWithTag = a1[9];
    *((_OWORD *)PoolWithTag + 1) = a1[10];
    *(_OWORD *)v11 = a1[15];
    v15 = a1[16];
    goto LABEL_13;
  }
  if ( v12 != 3 || (*(_BYTE *)(a3 + 4) & 0x44) != 0x40 )
    goto LABEL_32;
  v14 = 7LL;
  *(_OWORD *)PoolWithTag = a1[7];
  *((_OWORD *)PoolWithTag + 1) = a1[8];
  *(_OWORD *)v11 = a1[13];
  v15 = a1[14];
LABEL_13:
  v16 = &a1[v14];
  *((_OWORD *)v11 + 1) = v15;
  if ( *(_BYTE *)PoolWithTag == 1 )
  {
    NullResourceRequirement((_WORD *)a2);
    NullResourceRequirement((_WORD *)a3);
    NullResourceRequirement(a4);
  }
  else
  {
    v17 = *(_QWORD *)(a3 + 24);
    if ( PoolWithTag[1] > v17 )
    {
      PoolWithTag[1] = v17;
      PoolWithTag[2] = 0x40000000LL;
    }
    if ( PoolWithTag[3] > 0xFFFFFFFF )
      PoolWithTag[3] = 0xFFFFFFFFLL;
    if ( v13 )
    {
      if ( RtlIoEncodeMemIoResource(
             (PIO_RESOURCE_DESCRIPTOR)a3,
             *(_BYTE *)(a3 + 1),
             PoolWithTag[1],
             PoolWithTag[2],
             *(_QWORD *)(a3 + 16),
             *(_QWORD *)(a3 + 24)) < 0 )
      {
        TargetLength = PoolWithTag[1];
        ClosestEncodableLength = RtlFindClosestEncodableLength(TargetLength, &TargetLength);
        v20 = TargetLength;
        v21 = PoolWithTag[2];
        v22 = *(_BYTE *)(a3 + 1);
        if ( ClosestEncodableLength < 0 )
          v20 = 0xFFFFFFFF00000000uLL;
        MaximumAddress = *(_QWORD *)(a3 + 24);
        MinimumAddress = *(_QWORD *)(a3 + 16);
        TargetLength = v20;
        RtlIoEncodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)a3, v22, v20, v21, MinimumAddress, MaximumAddress);
        PoolWithTag[1] = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)a3, PoolWithTag + 2, 0LL, 0LL);
      }
    }
    else
    {
      *(_DWORD *)(a3 + 8) = *((_DWORD *)PoolWithTag + 2);
      *(_DWORD *)(a3 + 12) = *((_DWORD *)PoolWithTag + 4);
    }
    if ( *((_QWORD *)v16 + 1) == *((_QWORD *)v11 + 1) && *((_QWORD *)v16 + 2) == *((_QWORD *)v11 + 2) )
    {
      NullResourceRequirement(a4);
    }
    else
    {
      *(_OWORD *)&a4->Option = *(_OWORD *)a3;
      *(_OWORD *)&a4->u.BusNumber.MaxBusNumber = *(_OWORD *)(a3 + 16);
      v23 = a4->u.Port.MaximumAddress;
      if ( *((_QWORD *)v11 + 1) > v23.QuadPart )
      {
        *((_LARGE_INTEGER *)v11 + 1) = v23;
        *((_QWORD *)v11 + 2) = 0x40000000LL;
      }
      if ( *((_QWORD *)v11 + 3) > 0xFFFFFFFFuLL )
        *((_QWORD *)v11 + 3) = 0xFFFFFFFFLL;
      if ( v13 )
      {
        if ( RtlIoEncodeMemIoResource(
               a4,
               a4->Type,
               *((_QWORD *)v11 + 1),
               *((_QWORD *)v11 + 2),
               a4->u.Port.MinimumAddress.QuadPart,
               a4->u.Interrupt.TargetedProcessors) < 0 )
        {
          TargetLength = *((_QWORD *)v11 + 1);
          v24 = RtlFindClosestEncodableLength(TargetLength, &TargetLength);
          v25 = TargetLength;
          v26 = *((_QWORD *)v11 + 2);
          if ( v24 < 0 )
            v25 = 0xFFFFFFFF00000000uLL;
          Type = a4->Type;
          MaximumAddressa = a4->u.Interrupt.TargetedProcessors;
          MinimumAddressa = a4->u.Port.MinimumAddress.QuadPart;
          TargetLength = v25;
          RtlIoEncodeMemIoResource(a4, Type, v25, v26, MinimumAddressa, MaximumAddressa);
          *((_QWORD *)v11 + 1) = RtlIoDecodeMemIoResource(a4, (PULONGLONG)v11 + 2, 0LL, 0LL);
        }
      }
      else
      {
        a4->u.Port.Length = *((_DWORD *)v11 + 2);
        a4->u.Port.Alignment = *((_DWORD *)v11 + 4);
      }
    }
    if ( *(_BYTE *)(a2 + 1) )
    {
      v18 = *(_DWORD *)(a2 + 8);
      if ( v18 != *(_DWORD *)(a3 + 8) || v18 % *(_DWORD *)(a3 + 12) )
        NullResourceRequirement((_WORD *)a2);
    }
    if ( PoolWithTag[3] && (*(_QWORD *)(a3 + 24) & 0xFFFFFFFF00000000uLL) != 0 )
    {
      *(_QWORD *)(a3 + 24) = 0xFFFFFFFFLL;
      *(_QWORD *)(a3 + 16) = 0LL;
      v28 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)a3, 0LL, 0LL, 0LL);
      v29 = PoolWithTag[3];
      if ( v29 < v28 )
        *(_QWORD *)(a3 + 24) += v28 - v29;
      NullResourceRequirement((_WORD *)a2);
    }
    if ( *((_QWORD *)v11 + 3) && a4->Type && (a4->u.Port.MaximumAddress.QuadPart & 0xFFFFFFFF00000000uLL) != 0 )
    {
      a4->u.Port.MaximumAddress.QuadPart = 0xFFFFFFFFLL;
      a4->u.Port.MinimumAddress.QuadPart = 0LL;
      v30 = RtlIoDecodeMemIoResource(a4, 0LL, 0LL, 0LL);
      v31 = *((_QWORD *)v11 + 3);
      if ( v31 < v30 )
        a4->u.Port.MaximumAddress.QuadPart += v30 - v31;
    }
  }
  ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  ExFreePoolWithTag(v11, 0x42696350u);
}
