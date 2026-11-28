/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x1C009BACC
 * Callers:
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsWriteBytes @ 0x1C0001FC0 (NtfsWriteBytes.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0023D50 (NtfsAddPreallocatedStructToRollbackList.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateAttribute @ 0x1C009BF4C (NtfsAllocateAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsPinStream @ 0x1C00B19AC (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _OWORD *a4,
        char *Src,
        size_t Size,
        __int16 a7,
        __int64 a8,
        char a9,
        char a10,
        void *a11)
{
  char v14; // si
  __int16 v15; // r12
  __int64 Scb; // rbx
  char v17; // r14
  size_t v18; // rdi
  int v19; // r12d
  __int64 v20; // r8
  int v21; // r9d
  char *v22; // r14
  char v23; // di
  __int64 result; // rax
  __int64 v25; // rcx
  unsigned int v26; // esi
  void *v27; // rcx
  __int64 v28; // r12
  unsigned int v29; // esi
  _WORD *v30; // rcx
  __int16 Buffer; // [rsp+20h] [rbp-C8h]
  void *v32; // [rsp+78h] [rbp-70h] BYREF
  __int64 v33; // [rsp+80h] [rbp-68h]
  int v34[2]; // [rsp+88h] [rbp-60h]
  _WORD *v35; // [rsp+90h] [rbp-58h]
  char *v36; // [rsp+98h] [rbp-50h]
  __int128 v37; // [rsp+A0h] [rbp-48h] BYREF
  PVOID P; // [rsp+F8h] [rbp+10h] BYREF
  unsigned int v40; // [rsp+100h] [rbp+18h]
  _OWORD *v41; // [rsp+108h] [rbp+20h]

  v41 = a4;
  v40 = a3;
  *(_QWORD *)v34 = *(_QWORD *)(a2 + 88);
  v35 = 0LL;
  if ( (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(*(_QWORD *)v34 + 4656LL) + 140) & 0x80u) != 0
    || (v14 = 0, *(_DWORD *)(a2 + 8) == 4) )
  {
    v14 = 1;
  }
  a10 |= v14;
  v15 = *(_WORD *)(*(_QWORD *)v34 + 784LL) & a7;
  if ( a4 )
  {
    v37 = *a4;
  }
  else
  {
    LODWORD(v37) = 0;
    *((_QWORD *)&v37 + 1) = 0LL;
  }
  if ( a8 )
  {
    Scb = a8;
    v17 = 1;
    LOBYTE(a7) = 1;
  }
  else
  {
    v35 = ExAllocateFromNPagedLookasideList(&NtfsRollbackStructLookasideList);
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v35);
    Scb = NtfsCreateScb(a1, a2, a3, (unsigned int)&v37, 0, 0LL, (__int64)&a7);
    _InterlockedAnd((volatile signed __int32 *)(Scb + 184), 0xFFFFFDD7);
    v17 = a7;
    if ( !(_BYTE)a7 )
    {
      v30 = v35;
      *v35 = 1830;
      *((_QWORD *)v30 + 3) = Scb;
      *((_DWORD *)v30 + 1) |= 4u;
      *((_DWORD *)v30 + 15) |= 0x40u;
      *((_DWORD *)v30 + 14) |= 0x40u;
      *((_DWORD *)v30 + 1) |= 8u;
      *(_DWORD *)(Scb + 496) |= 0x2000000u;
    }
  }
  v18 = (unsigned int)Size;
  Buffer = v15;
  v19 = a1;
  NtfsAllocateAttribute(a1, Scb, Buffer, 1, a9, (unsigned int)Size, a11);
  NtfsUpdateScbFromAttribute(a1, Scb, 0LL);
  if ( !v17 && *(_DWORD *)(Scb + 240) != 128 )
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(Scb + 480) + 88LL), 8u);
  _InterlockedOr((volatile signed __int32 *)(Scb + 184), 1u);
  if ( v14 )
  {
    LOBYTE(v20) = 1;
    NtfsCreateInternalAttributeStream(a1, Scb, v20, 0LL, L"8:", 0LL);
  }
  *(_QWORD *)(Scb + 32) = v18;
  v22 = Src;
  if ( !Src || !(_DWORD)v18 )
    goto LABEL_12;
  if ( v14 )
  {
    v27 = 0LL;
    v32 = 0LL;
    v28 = 0LL;
    v33 = 0LL;
    while ( (_DWORD)v18 )
    {
      v29 = 4096;
      if ( (unsigned int)v18 < 0x1000 )
        v29 = v18;
      if ( v27 )
      {
        CcUnpinData(v27);
        v32 = 0LL;
      }
      NtfsPinStream(a1, Scb, v28, v29, &v32, &P);
      if ( a8 )
        MmSetAddressRangeModified(P, v29);
      else
        memmove(P, v22, v29);
      NtfsWriteLog(a1, Scb, (_DWORD)v32, 8, (__int64)P, v29, 0, 0LL, 0, v28, 0, 0, v29);
      LODWORD(v18) = v18 - v29;
      v22 += v29;
      v36 = v22;
      LODWORD(v33) = v29 + v33;
      v27 = v32;
      v28 = v33;
    }
    if ( v27 )
      CcUnpinData(v27);
    v19 = a1;
LABEL_12:
    v23 = a10;
    goto LABEL_13;
  }
  v25 = *(_QWORD *)v34;
  v26 = -*(_DWORD *)(*(_QWORD *)v34 + 340LL) & (*(_DWORD *)(*(_QWORD *)v34 + 340LL) + v18 - 1);
  if ( v26 == (_DWORD)v18 )
  {
    P = Src;
  }
  else
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)528, v26, 0x4146744Eu);
    memmove(P, v22, v18);
    if ( v26 > (unsigned int)v18 )
      memset((char *)P + v18, 0, v26 - (unsigned int)v18);
    v25 = *(_QWORD *)v34;
  }
  NtfsWriteBytes(a1, v25, Scb, 0LL, (char *)P, v26, 0);
  if ( P != v22 )
    ExFreePoolWithTag(P, 0);
  v23 = 1;
LABEL_13:
  if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -4, 200201);
  *(_QWORD *)(Scb + 40) = *(_QWORD *)(Scb + 32);
  LOBYTE(v21) = v23;
  NtfsWriteFileSizes(v19, Scb, 0, v21, a9, 0);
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
