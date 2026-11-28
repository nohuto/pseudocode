/*
 * XREFs of PciBridgeFilterRequirement @ 0x1C003C5D0
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x1C003C240 (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C0001594 (NullResourceRequirement.c)
 *     PciIsFixedRequirement @ 0x1C0007384 (PciIsFixedRequirement.c)
 */

void __fastcall PciBridgeFilterRequirement(_OWORD *a1, __int64 a2, __int64 a3, struct _IO_RESOURCE_DESCRIPTOR *a4)
{
  char v6; // cl
  __int16 v9; // ax
  PVOID PoolWithTag; // rdi
  PVOID v11; // rsi
  char v12; // cl
  char v13; // r12
  _OWORD *v14; // r14
  __int128 v15; // xmm1
  unsigned __int64 v16; // rax
  NTSTATUS ClosestEncodableLength; // eax
  ULONGLONG v18; // r8
  ULONGLONG v19; // r9
  UCHAR v20; // dl
  _LARGE_INTEGER v21; // rax
  NTSTATUS v22; // eax
  ULONGLONG v23; // r8
  ULONGLONG v24; // r9
  UCHAR Type; // dl
  unsigned int v26; // eax
  ULONGLONG v27; // rax
  ULONGLONG v28; // rcx
  ULONGLONG v29; // rax
  ULONGLONG v30; // rcx
  ULONGLONG MinimumAddress; // [rsp+20h] [rbp-38h]
  ULONGLONG MinimumAddressa; // [rsp+20h] [rbp-38h]
  ULONGLONG MaximumAddress; // [rsp+28h] [rbp-30h]
  ULONGLONG MaximumAddressa; // [rsp+28h] [rbp-30h]
  ULONGLONG TargetLength; // [rsp+70h] [rbp+18h] BYREF

  v6 = *(_BYTE *)(a3 + 1);
  if ( v6 == 1 && *(char *)(a3 + 4) < 0
    || v6 == 3 && (*(_BYTE *)(a3 + 4) & 0x44) == 0x40
    || ((v6 - 3) & 0xFB) == 0 && (v9 = *(_WORD *)(a3 + 4), (v9 & 0x40) != 0) && (v9 & 4) != 0 )
  {
    if ( !PciIsFixedRequirement((struct _IO_RESOURCE_DESCRIPTOR *)a3) )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
      if ( PoolWithTag )
      {
        v11 = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
        if ( v11 )
        {
          v12 = *(_BYTE *)(a3 + 1);
          v13 = 0;
          if ( v12 == 1 && *(char *)(a3 + 4) < 0 )
          {
            v14 = a1 + 11;
            *(_OWORD *)PoolWithTag = a1[11];
            *((_OWORD *)PoolWithTag + 1) = a1[12];
            *(_OWORD *)v11 = a1[17];
            v15 = a1[18];
          }
          else if ( v12 == 3 && (*(_BYTE *)(a3 + 4) & 0x44) == 0x40 )
          {
            v14 = a1 + 7;
            *(_OWORD *)PoolWithTag = a1[7];
            *((_OWORD *)PoolWithTag + 1) = a1[8];
            *(_OWORD *)v11 = a1[13];
            v15 = a1[14];
          }
          else
          {
            v14 = a1 + 9;
            v13 = 1;
            *(_OWORD *)PoolWithTag = a1[9];
            *((_OWORD *)PoolWithTag + 1) = a1[10];
            *(_OWORD *)v11 = a1[15];
            v15 = a1[16];
          }
          *((_OWORD *)v11 + 1) = v15;
          if ( *(_BYTE *)PoolWithTag == 1 )
          {
            NullResourceRequirement((_WORD *)a2);
            NullResourceRequirement((_WORD *)a3);
            NullResourceRequirement(a4);
          }
          else
          {
            v16 = *(_QWORD *)(a3 + 24);
            if ( *((_QWORD *)PoolWithTag + 1) > v16 )
            {
              *((_QWORD *)PoolWithTag + 1) = v16;
              *((_QWORD *)PoolWithTag + 2) = 0x40000000LL;
            }
            if ( *((_QWORD *)PoolWithTag + 3) > 0xFFFFFFFFuLL )
              *((_QWORD *)PoolWithTag + 3) = 0xFFFFFFFFLL;
            if ( v13 )
            {
              if ( RtlIoEncodeMemIoResource(
                     (PIO_RESOURCE_DESCRIPTOR)a3,
                     *(_BYTE *)(a3 + 1),
                     *((_QWORD *)PoolWithTag + 1),
                     *((_QWORD *)PoolWithTag + 2),
                     *(_QWORD *)(a3 + 16),
                     *(_QWORD *)(a3 + 24)) < 0 )
              {
                TargetLength = *((_QWORD *)PoolWithTag + 1);
                ClosestEncodableLength = RtlFindClosestEncodableLength(TargetLength, &TargetLength);
                v18 = TargetLength;
                v19 = *((_QWORD *)PoolWithTag + 2);
                v20 = *(_BYTE *)(a3 + 1);
                if ( ClosestEncodableLength < 0 )
                  v18 = 0xFFFFFFFF00000000uLL;
                MaximumAddress = *(_QWORD *)(a3 + 24);
                MinimumAddress = *(_QWORD *)(a3 + 16);
                TargetLength = v18;
                RtlIoEncodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)a3, v20, v18, v19, MinimumAddress, MaximumAddress);
                *((_QWORD *)PoolWithTag + 1) = RtlIoDecodeMemIoResource(
                                                 (PIO_RESOURCE_DESCRIPTOR)a3,
                                                 (PULONGLONG)PoolWithTag + 2,
                                                 0LL,
                                                 0LL);
              }
            }
            else
            {
              *(_DWORD *)(a3 + 8) = *((_DWORD *)PoolWithTag + 2);
              *(_DWORD *)(a3 + 12) = *((_DWORD *)PoolWithTag + 4);
            }
            if ( *((_QWORD *)v14 + 1) == *((_QWORD *)v11 + 1) && *((_QWORD *)v14 + 2) == *((_QWORD *)v11 + 2) )
            {
              NullResourceRequirement(a4);
            }
            else
            {
              *(_OWORD *)&a4->Option = *(_OWORD *)a3;
              *(_OWORD *)&a4->u.BusNumber.MaxBusNumber = *(_OWORD *)(a3 + 16);
              v21 = a4->u.Port.MaximumAddress;
              if ( *((_QWORD *)v11 + 1) > v21.QuadPart )
              {
                *((_LARGE_INTEGER *)v11 + 1) = v21;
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
                  v22 = RtlFindClosestEncodableLength(TargetLength, &TargetLength);
                  v23 = TargetLength;
                  v24 = *((_QWORD *)v11 + 2);
                  if ( v22 < 0 )
                    v23 = 0xFFFFFFFF00000000uLL;
                  Type = a4->Type;
                  MaximumAddressa = a4->u.Interrupt.TargetedProcessors;
                  MinimumAddressa = a4->u.Port.MinimumAddress.QuadPart;
                  TargetLength = v23;
                  RtlIoEncodeMemIoResource(a4, Type, v23, v24, MinimumAddressa, MaximumAddressa);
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
              v26 = *(_DWORD *)(a2 + 8);
              if ( v26 != *(_DWORD *)(a3 + 8) || v26 % *(_DWORD *)(a3 + 12) )
                NullResourceRequirement((_WORD *)a2);
            }
            if ( *((_QWORD *)PoolWithTag + 3) && (*(_QWORD *)(a3 + 24) & 0xFFFFFFFF00000000uLL) != 0 )
            {
              *(_QWORD *)(a3 + 16) = 0LL;
              *(_QWORD *)(a3 + 24) = 0xFFFFFFFFLL;
              v27 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)a3, 0LL, 0LL, 0LL);
              v28 = *((_QWORD *)PoolWithTag + 3);
              if ( v28 < v27 )
                *(_QWORD *)(a3 + 24) += v27 - v28;
              NullResourceRequirement((_WORD *)a2);
            }
            if ( *((_QWORD *)v11 + 3) && a4->Type && (a4->u.Port.MaximumAddress.QuadPart & 0xFFFFFFFF00000000uLL) != 0 )
            {
              a4->u.Port.MinimumAddress.QuadPart = 0LL;
              a4->u.Port.MaximumAddress.QuadPart = 0xFFFFFFFFLL;
              v29 = RtlIoDecodeMemIoResource(a4, 0LL, 0LL, 0LL);
              v30 = *((_QWORD *)v11 + 3);
              if ( v30 < v29 )
                a4->u.Port.MaximumAddress.QuadPart += v29 - v30;
            }
          }
          ExFreePoolWithTag(PoolWithTag, 0x42696350u);
          ExFreePoolWithTag(v11, 0x42696350u);
        }
        else
        {
          ExFreePoolWithTag(PoolWithTag, 0x42696350u);
        }
      }
    }
  }
}
