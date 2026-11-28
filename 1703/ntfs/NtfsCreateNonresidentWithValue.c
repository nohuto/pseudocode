/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x1C00A35F8
 * Callers:
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01E72E4 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsWriteBytes @ 0x1C000416C (NtfsWriteBytes.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0025BB8 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateAttribute @ 0x1C00A5270 (NtfsAllocateAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 */

__int64 __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        char *Src,
        size_t Size,
        __int16 a7,
        __int64 a8,
        char a9,
        char a10,
        __int64 a11)
{
  int v13; // ebx
  char v15; // r12
  __int16 v16; // si
  __int64 Scb; // rbx
  char v18; // di
  unsigned int v19; // r13d
  int v20; // r8d
  int v21; // eax
  char *v22; // rsi
  int v23; // r15d
  char v24; // si
  int v25; // r9d
  __int64 result; // rax
  __int64 v27; // rcx
  unsigned int v28; // edi
  __int64 v29; // r15
  unsigned int v30; // edi
  __int64 v31; // rdi
  int v32; // edx
  signed __int64 v33; // rcx
  bool v34; // zf
  signed __int64 v35; // rsi
  signed __int64 v36; // r10
  signed __int64 v37; // rcx
  bool v38; // zf
  signed __int64 v39; // rcx
  unsigned __int64 v40; // rax
  int Buffer; // [rsp+20h] [rbp-C8h]
  int v42; // [rsp+28h] [rbp-C0h]
  int v43; // [rsp+30h] [rbp-B8h]
  __int64 v44; // [rsp+80h] [rbp-68h]
  int v45[2]; // [rsp+88h] [rbp-60h]
  _QWORD *v46; // [rsp+90h] [rbp-58h]
  __int128 v47; // [rsp+A0h] [rbp-48h] BYREF
  char v50; // [rsp+100h] [rbp+18h]
  PVOID P; // [rsp+108h] [rbp+20h]
  char *Pa; // [rsp+108h] [rbp+20h]

  v13 = a2;
  *(_QWORD *)v45 = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(*(_QWORD *)v45 + 4712LL) + 140) & 0x80u) != 0
    || *(_DWORD *)(a2 + 8) == 4 )
  {
    v15 = 1;
    v50 = 1;
  }
  else
  {
    v15 = 0;
    v50 = 0;
  }
  a10 |= v15;
  v16 = *(_WORD *)(*(_QWORD *)v45 + 840LL) & a7;
  if ( a4 )
  {
    v47 = *a4;
  }
  else
  {
    LODWORD(v47) = 0;
    *((_QWORD *)&v47 + 1) = 0LL;
  }
  if ( a8 )
  {
    Scb = a8;
    v18 = 1;
    LOBYTE(a7) = 1;
  }
  else
  {
    v46 = ExAllocateFromNPagedLookasideList(&NtfsRollbackStructLookasideList);
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v46);
    Scb = NtfsCreateScb(a1, v13, a3, (unsigned int)&v47, 0, 0LL, (__int64)&a7);
    _InterlockedAnd((volatile signed __int32 *)(Scb + 184), 0xFFFFFDD7);
    v18 = a7;
    if ( !(_BYTE)a7 )
    {
      *(_WORD *)v46 = 1830;
      v46[3] = Scb;
      *((_DWORD *)v46 + 1) |= 4u;
      *((_DWORD *)v46 + 15) |= 0x40u;
      *((_DWORD *)v46 + 14) |= 0x40u;
      *((_DWORD *)v46 + 1) |= 8u;
      *(_DWORD *)(Scb + 496) |= 0x2000000u;
    }
  }
  v19 = Size;
  LOBYTE(v43) = a9;
  LOBYTE(v42) = 1;
  LOWORD(Buffer) = v16;
  NtfsAllocateAttribute(a1, Scb, a3, a4, Buffer, v42, v43, (unsigned int)Size, a11);
  NtfsUpdateScbFromAttribute(a1, Scb, 0LL);
  if ( !v18 && *(_DWORD *)(Scb + 240) != 128 )
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(Scb + 480) + 88LL), 8u);
  _InterlockedOr((volatile signed __int32 *)(Scb + 184), 1u);
  if ( v15 )
  {
    LOBYTE(v20) = 1;
    NtfsCreateInternalAttributeStream(a1, Scb, v20, 0, (__int64)L"8:", 0LL);
  }
  v21 = *(_DWORD *)(Scb + 184);
  if ( (v21 & 0x20000) != 0 && *(_QWORD *)(Scb + 32) < (__int64)(unsigned int)Size )
  {
    v31 = *(_QWORD *)(Scb + 448);
    if ( (unsigned int)Size < v31 )
      v31 = (unsigned int)Size;
    if ( v31 > *(_QWORD *)(Scb + 40) )
    {
      if ( (v21 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 200252LL);
      v32 = *(_DWORD *)(Scb + 184);
      if ( (v32 & 0x20000) == 0 )
        goto LABEL_70;
      v33 = *(_QWORD *)(Scb + 448);
      if ( v33 >= v31 )
      {
        if ( *(_QWORD *)(Scb + 40) <= v31 )
        {
LABEL_70:
          *(_QWORD *)(Scb + 40) = v31;
          goto LABEL_12;
        }
        if ( *(_QWORD *)(*(_QWORD *)(Scb + 272) + 16LL) && v31 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v35 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v35 < v33 )
          {
            if ( (v32 & 0x200) != 0 && v33 != v35 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 200252LL);
            *(_QWORD *)(Scb + 448) = v35;
          }
          goto LABEL_70;
        }
        if ( (v32 & 0x200) == 0 )
        {
LABEL_69:
          *(_QWORD *)(Scb + 448) = v31;
          goto LABEL_70;
        }
        v34 = v33 == v31;
      }
      else
      {
        v34 = (*(_DWORD *)(Scb + 184) & 0x200) == 0;
      }
      if ( !v34 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 200252LL);
      goto LABEL_69;
    }
  }
LABEL_12:
  *(_QWORD *)(Scb + 32) = (unsigned int)Size;
  v22 = Src;
  if ( !Src || !(_DWORD)Size )
  {
LABEL_14:
    v23 = a1;
    v24 = a10;
    goto LABEL_15;
  }
  if ( v50 )
  {
    v29 = 0LL;
    v44 = 0LL;
    while ( v19 )
    {
      v30 = 4096;
      if ( v19 < 0x1000 )
        v30 = v19;
      NtfsPinStream(a1, Scb, v29);
      if ( a8 )
        MmSetAddressRangeModified(P, v30);
      else
        memmove(P, v22, v30);
      NtfsWriteLog(a1, Scb, 0, 8, (__int64)P, v30, 0, 0LL, 0, v29, 0, 0, v30);
      v19 -= v30;
      v22 += v30;
      LODWORD(v44) = v30 + v44;
      v29 = v44;
    }
    goto LABEL_14;
  }
  v27 = *(_QWORD *)v45;
  v28 = -*(_DWORD *)(*(_QWORD *)v45 + 348LL) & (*(_DWORD *)(*(_QWORD *)v45 + 348LL) + Size - 1);
  if ( v28 == (_DWORD)Size )
  {
    Pa = Src;
  }
  else
  {
    Pa = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v28, 0x4146744Eu);
    memmove(Pa, Src, (unsigned int)Size);
    if ( v28 > (unsigned int)Size )
      memset(&Pa[(unsigned int)Size], 0, v28 - (unsigned int)Size);
    v27 = *(_QWORD *)v45;
  }
  v23 = a1;
  NtfsWriteBytes(a1, v27, Scb, 0LL, Pa, v28, 0);
  if ( Pa != Src )
    ExFreePoolWithTag(Pa, 0);
  v24 = 1;
LABEL_15:
  if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 200390LL);
  v25 = *(_DWORD *)(Scb + 184);
  if ( (v25 & 0x20000) != 0 )
  {
    v36 = *(_QWORD *)(Scb + 448);
    v37 = *(_QWORD *)(Scb + 32);
    if ( v36 >= v37 )
    {
      if ( *(_QWORD *)(Scb + 40) <= v37 )
        goto LABEL_19;
      if ( *(_QWORD *)(*(_QWORD *)(Scb + 272) + 16LL) && v37 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v39 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v39 >= v36 )
          goto LABEL_19;
        if ( (v25 & 0x200) != 0 && v36 != v39 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 200390LL);
        v40 = (*(_QWORD *)(Scb + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_89;
      }
      if ( (v25 & 0x200) == 0 )
      {
LABEL_88:
        v40 = *(_QWORD *)(Scb + 32);
LABEL_89:
        *(_QWORD *)(Scb + 448) = v40;
        goto LABEL_19;
      }
      v38 = v36 == v37;
    }
    else
    {
      v38 = (*(_DWORD *)(Scb + 184) & 0x200) == 0;
    }
    if ( !v38 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 200390LL);
    goto LABEL_88;
  }
LABEL_19:
  *(_QWORD *)(Scb + 40) = *(_QWORD *)(Scb + 32);
  LOBYTE(v25) = v24;
  NtfsWriteFileSizes(v23, Scb, 0, v25, a9, 0);
  result = *(unsigned int *)(Scb + 184);
  if ( (result & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 144) = *(_QWORD *)(Scb + 456);
    result = *(_QWORD *)(Scb + 32);
    *(_QWORD *)(a2 + 152) = result;
    *(_DWORD *)(a2 + 168) |= 0x40000008u;
  }
  return result;
}
