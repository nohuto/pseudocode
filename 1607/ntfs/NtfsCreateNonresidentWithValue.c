/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x1C009FB1C
 * Callers:
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsWriteBytes @ 0x1C001680C (NtfsWriteBytes.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0026B04 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAllocateAttribute @ 0x1C00A0508 (NtfsAllocateAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 */

__int64 __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        char *Src,
        SIZE_T Length,
        __int16 a7,
        __int64 a8,
        char a9,
        char a10,
        void *a11)
{
  int v12; // ebx
  char v14; // r12
  __int16 v15; // si
  __int64 Scb; // rbx
  char v17; // di
  unsigned int v18; // r13d
  int v19; // eax
  __int64 v20; // rdi
  int v21; // edx
  signed __int64 v22; // rcx
  bool v23; // zf
  signed __int64 v24; // rsi
  char *v25; // rsi
  __int64 v26; // r15
  unsigned int v27; // edi
  __int64 v28; // rcx
  unsigned int v29; // edi
  int v30; // r15d
  int v31; // r9d
  signed __int64 v32; // r10
  signed __int64 v33; // rcx
  bool v34; // zf
  signed __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 result; // rax
  __int64 v38; // [rsp+80h] [rbp-68h]
  int v39[2]; // [rsp+88h] [rbp-60h]
  _QWORD *v40; // [rsp+90h] [rbp-58h]
  __int128 v41; // [rsp+A0h] [rbp-48h] BYREF
  char v44; // [rsp+100h] [rbp+18h]
  PVOID Address; // [rsp+108h] [rbp+20h]
  char *Addressa; // [rsp+108h] [rbp+20h]

  v12 = a2;
  *(_QWORD *)v39 = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(*(_QWORD *)v39 + 4664LL) + 140) & 0x80u) != 0
    || *(_DWORD *)(a2 + 8) == 4 )
  {
    v14 = 1;
    v44 = 1;
  }
  else
  {
    v14 = 0;
    v44 = 0;
  }
  a10 |= v14;
  v15 = *(_WORD *)(*(_QWORD *)v39 + 792LL) & a7;
  if ( a4 )
  {
    v41 = *a4;
  }
  else
  {
    LODWORD(v41) = 0;
    *((_QWORD *)&v41 + 1) = 0LL;
  }
  if ( a8 )
  {
    Scb = a8;
    v17 = 1;
    LOBYTE(a7) = 1;
  }
  else
  {
    v40 = ExAllocateFromNPagedLookasideList(&NtfsRollbackStructLookasideList);
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v40);
    Scb = NtfsCreateScb(a1, v12, a3, (unsigned int)&v41, 0, 0LL, (__int64)&a7);
    _InterlockedAnd((volatile signed __int32 *)(Scb + 184), 0xFFFFFDD7);
    v17 = a7;
    if ( !(_BYTE)a7 )
    {
      *(_WORD *)v40 = 1830;
      v40[3] = Scb;
      *((_DWORD *)v40 + 1) |= 4u;
      *((_DWORD *)v40 + 15) |= 0x40u;
      *((_DWORD *)v40 + 14) |= 0x40u;
      *((_DWORD *)v40 + 1) |= 8u;
      *(_DWORD *)(Scb + 496) |= 0x2000000u;
    }
  }
  v18 = Length;
  NtfsAllocateAttribute(a1, Scb, v15, 1, a9, (unsigned int)Length, a11);
  NtfsUpdateScbFromAttribute(a1);
  if ( !v17 && *(_DWORD *)(Scb + 240) != 128 )
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(Scb + 480) + 88LL), 8u);
  _InterlockedOr((volatile signed __int32 *)(Scb + 184), 1u);
  if ( v14 )
    NtfsCreateInternalAttributeStream(a1, (__int64)L"8:", 0LL);
  v19 = *(_DWORD *)(Scb + 184);
  if ( (v19 & 0x20000) != 0 && *(_QWORD *)(Scb + 32) < (__int64)(unsigned int)Length )
  {
    v20 = *(_QWORD *)(Scb + 448);
    if ( (unsigned int)Length < v20 )
      v20 = (unsigned int)Length;
    if ( v20 > *(_QWORD *)(Scb + 40) )
    {
      if ( (v19 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 200192LL);
      v21 = *(_DWORD *)(Scb + 184);
      if ( (v21 & 0x20000) == 0 )
        goto LABEL_43;
      v22 = *(_QWORD *)(Scb + 448);
      if ( v22 >= v20 )
      {
        if ( *(_QWORD *)(Scb + 40) <= v20 )
        {
LABEL_43:
          *(_QWORD *)(Scb + 40) = v20;
          goto LABEL_44;
        }
        if ( *(_QWORD *)(*(_QWORD *)(Scb + 272) + 16LL) && v20 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v24 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v24 < v22 )
          {
            if ( (v21 & 0x200) != 0 && v22 != v24 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 200192LL);
            *(_QWORD *)(Scb + 448) = v24;
          }
          goto LABEL_43;
        }
        if ( (v21 & 0x200) == 0 )
        {
LABEL_42:
          *(_QWORD *)(Scb + 448) = v20;
          goto LABEL_43;
        }
        v23 = v22 == v20;
      }
      else
      {
        v23 = (*(_DWORD *)(Scb + 184) & 0x200) == 0;
      }
      if ( !v23 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 200192LL);
      goto LABEL_42;
    }
  }
LABEL_44:
  *(_QWORD *)(Scb + 32) = (unsigned int)Length;
  v25 = Src;
  if ( !Src || !(_DWORD)Length )
  {
LABEL_64:
    v30 = a1;
    goto LABEL_65;
  }
  if ( v44 )
  {
    v26 = 0LL;
    v38 = 0LL;
    while ( v18 )
    {
      v27 = 4096;
      if ( v18 < 0x1000 )
        v27 = v18;
      NtfsPinStream(a1, Scb);
      if ( a8 )
        MmSetAddressRangeModified(Address, v27);
      else
        memmove(Address, v25, v27);
      NtfsWriteLog(a1, Scb, 0, 8, (__int64)Address, v27, 0, 0LL, 0, v26, 0, 0, v27);
      v18 -= v27;
      v25 += v27;
      LODWORD(v38) = v27 + v38;
      v26 = v38;
    }
    goto LABEL_64;
  }
  v28 = *(_QWORD *)v39;
  v29 = -*(_DWORD *)(*(_QWORD *)v39 + 348LL) & (*(_DWORD *)(*(_QWORD *)v39 + 348LL) + Length - 1);
  if ( v29 == (_DWORD)Length )
  {
    Addressa = Src;
  }
  else
  {
    Addressa = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v29, 0x4146744Eu);
    memmove(Addressa, Src, (unsigned int)Length);
    if ( v29 > (unsigned int)Length )
      memset(&Addressa[(unsigned int)Length], 0, v29 - (unsigned int)Length);
    v28 = *(_QWORD *)v39;
  }
  v30 = a1;
  NtfsWriteBytes(a1, v28, Scb, 0LL, Addressa, v29, 0);
  if ( Addressa != Src )
    ExFreePoolWithTag(Addressa, 0);
LABEL_65:
  if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 200330LL);
  v31 = *(_DWORD *)(Scb + 184);
  if ( (v31 & 0x20000) != 0 )
  {
    v32 = *(_QWORD *)(Scb + 448);
    v33 = *(_QWORD *)(Scb + 32);
    if ( v32 >= v33 )
    {
      if ( *(_QWORD *)(Scb + 40) <= v33 )
        goto LABEL_87;
      if ( *(_QWORD *)(*(_QWORD *)(Scb + 272) + 16LL) && v33 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v35 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v35 >= v32 )
          goto LABEL_87;
        if ( (v31 & 0x200) != 0 && v32 != v35 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 200330LL);
        v36 = (*(_QWORD *)(Scb + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_86;
      }
      if ( (v31 & 0x200) == 0 )
      {
LABEL_85:
        v36 = *(_QWORD *)(Scb + 32);
LABEL_86:
        *(_QWORD *)(Scb + 448) = v36;
        goto LABEL_87;
      }
      v34 = v32 == v33;
    }
    else
    {
      v34 = (*(_DWORD *)(Scb + 184) & 0x200) == 0;
    }
    if ( !v34 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 200330LL);
    goto LABEL_85;
  }
LABEL_87:
  *(_QWORD *)(Scb + 40) = *(_QWORD *)(Scb + 32);
  NtfsWriteFileSizes(v30, a9, 0);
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
