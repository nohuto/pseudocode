/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x1C00FC31C
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsWriteBytes @ 0x1C0026520 (NtfsWriteBytes.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C00291BC (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsAllocateAttribute @ 0x1C00FAE98 (NtfsAllocateAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 */

_SLIST_ENTRY *__fastcall NtfsCreateNonresidentWithValue(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        char *Src,
        size_t Size,
        __int16 a7,
        _SLIST_ENTRY *a8,
        char a9,
        char a10,
        _QWORD *a11)
{
  char v15; // r12
  __int16 v16; // si
  PSLIST_ENTRY Scb; // rbx
  char v18; // di
  __int64 v19; // r13
  int v20; // r9d
  int v21; // r8d
  int v22; // eax
  size_t v23; // rsi
  char *v24; // r14
  char v25; // si
  _SLIST_ENTRY *result; // rax
  __int64 v27; // rcx
  unsigned int v28; // edi
  int v29; // r10d
  PVOID v30; // rcx
  __int64 v31; // r15
  ULONG v32; // edi
  _WORD *v33; // rcx
  _SLIST_ENTRY *Next; // rdi
  int v35; // edx
  _SLIST_ENTRY *v36; // rcx
  bool v37; // zf
  signed __int64 v38; // rsi
  _SLIST_ENTRY *v39; // r9
  _SLIST_ENTRY *v40; // rcx
  bool v41; // zf
  signed __int64 v42; // rcx
  unsigned __int64 v43; // rax
  PVOID v44; // [rsp+78h] [rbp-70h] BYREF
  __int64 v45; // [rsp+80h] [rbp-68h]
  __int64 v46; // [rsp+88h] [rbp-60h]
  _WORD *v47; // [rsp+90h] [rbp-58h]
  char *v48; // [rsp+98h] [rbp-50h]
  __int128 v49; // [rsp+A0h] [rbp-48h] BYREF
  char v52; // [rsp+100h] [rbp+18h]
  PVOID P; // [rsp+108h] [rbp+20h] BYREF

  v46 = *(_QWORD *)(a2 + 88);
  v47 = 0LL;
  if ( (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v46 + 4712) + 140) & 0x80u) != 0 || *(_DWORD *)(a2 + 8) == 4 )
  {
    v15 = 1;
    v52 = 1;
  }
  else
  {
    v15 = 0;
    v52 = 0;
  }
  a10 |= v15;
  v16 = *(_WORD *)(v46 + 840) & a7;
  if ( a4 )
  {
    v49 = *a4;
  }
  else
  {
    LODWORD(v49) = 0;
    *((_QWORD *)&v49 + 1) = 0LL;
  }
  if ( a8 )
  {
    Scb = a8;
    v18 = 1;
    LOBYTE(a7) = 1;
  }
  else
  {
    v47 = ExAllocateFromNPagedLookasideList(&NtfsRollbackStructLookasideList);
    NtfsAddPreallocatedStructToRollbackList((__int64)a1, 0, 0LL, v47);
    Scb = NtfsCreateScb((__int64)a1, a2, a3, (const void **)&v49, 0, 0LL, (char *)&a7);
    _InterlockedAnd((volatile signed __int32 *)&Scb[11].Next + 2, 0xFFFFFDD7);
    v18 = a7;
    if ( !(_BYTE)a7 )
    {
      v33 = v47;
      *v47 = 1830;
      *((_QWORD *)v33 + 3) = Scb;
      *((_DWORD *)v33 + 1) |= 4u;
      *((_DWORD *)v33 + 15) |= 0x40u;
      *((_DWORD *)v33 + 14) |= 0x40u;
      *((_DWORD *)v33 + 1) |= 8u;
      LODWORD(Scb[31].Next) |= 0x2000000u;
    }
  }
  v19 = (unsigned int)Size;
  NtfsAllocateAttribute(a1, (__int64)Scb, a3, (__int64)a4, v16, 1, a9, (unsigned int)Size, a11);
  NtfsUpdateScbFromAttribute((__int64)a1, (__int64)Scb, 0LL, v20);
  if ( !v18 && LODWORD(Scb[15].Next) != 128 )
    _InterlockedOr((volatile signed __int32 *)&Scb[30].Next[5].Next + 2, 8u);
  _InterlockedOr((volatile signed __int32 *)&Scb[11].Next + 2, 1u);
  if ( v15 )
  {
    LOBYTE(v21) = 1;
    NtfsCreateInternalAttributeStream((_DWORD)a1, (_DWORD)Scb, v21, 0, (__int64)L"8:", 0LL);
  }
  v22 = *((_DWORD *)&Scb[11].Next + 2);
  v23 = v19;
  if ( (v22 & 0x20000) != 0 && (__int64)Scb[2].Next < v19 )
  {
    Next = Scb[28].Next;
    if ( v19 < (__int64)Next )
      Next = (_SLIST_ENTRY *)v19;
    if ( (__int64)Next > *((_QWORD *)&Scb[2].Next + 1) )
    {
      if ( (v22 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 200261LL);
      v35 = *((_DWORD *)&Scb[11].Next + 2);
      if ( (v35 & 0x20000) == 0 )
        goto LABEL_81;
      v36 = Scb[28].Next;
      if ( (__int64)v36 >= (__int64)Next )
      {
        if ( *((_QWORD *)&Scb[2].Next + 1) <= (__int64)Next )
        {
LABEL_81:
          *((_QWORD *)&Scb[2].Next + 1) = Next;
          goto LABEL_12;
        }
        if ( Scb[17].Next[1].Next )
        {
          if ( Next == (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v35 & 0x200) != 0 && v36 != (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200261LL);
            Scb[28].Next = (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v38 = ((unsigned __int64)&Next[255].Next + 15) & 0xFFFFFFFFFFFFF000uLL;
            if ( v38 < (__int64)v36 )
            {
              if ( (v35 & 0x200) != 0 && v36 != (_SLIST_ENTRY *)v38 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200261LL);
              Scb[28].Next = (_SLIST_ENTRY *)v38;
            }
            v23 = v19;
          }
          goto LABEL_81;
        }
        if ( (v35 & 0x200) == 0 )
        {
LABEL_80:
          Scb[28].Next = Next;
          goto LABEL_81;
        }
        v37 = v36 == Next;
      }
      else
      {
        v37 = (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) == 0;
      }
      if ( !v37 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200261LL);
      goto LABEL_80;
    }
  }
LABEL_12:
  Scb[2].Next = (_SLIST_ENTRY *)v23;
  v24 = Src;
  if ( !Src || !(_DWORD)v19 )
  {
    v25 = a10;
    goto LABEL_15;
  }
  if ( v52 )
  {
    v30 = 0LL;
    v44 = 0LL;
    v31 = 0LL;
    v45 = 0LL;
    while ( (_DWORD)v19 )
    {
      v32 = 4096;
      if ( (unsigned int)v19 < 0x1000 )
        v32 = v19;
      if ( v30 )
      {
        CcUnpinData(v30);
        v44 = 0LL;
      }
      NtfsPinStream((__int64)a1, (__int64)Scb, (LARGE_INTEGER)v31, v32, &v44, &P);
      if ( a8 )
        MmSetAddressRangeModified(P, v32);
      else
        memmove(P, v24, v32);
      NtfsWriteLog((_DWORD)a1, (_DWORD)Scb, (_DWORD)v44, 8, (__int64)P, v32, 0, 0LL, 0, v31, 0, 0, v32);
      LODWORD(v19) = v19 - v32;
      v24 += v32;
      v48 = v24;
      LODWORD(v45) = v32 + v45;
      v30 = v44;
      v31 = v45;
    }
    if ( v30 )
      CcUnpinData(v30);
    v25 = a10;
  }
  else
  {
    v27 = v46;
    v28 = -*(_DWORD *)(v46 + 348) & (*(_DWORD *)(v46 + 348) + v19 - 1);
    if ( v28 == (_DWORD)v19 )
    {
      P = Src;
    }
    else
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)528, v28, 0x4146744Eu);
      memmove(P, v24, v23);
      if ( v28 > (unsigned int)v19 )
        memset((char *)P + v23, 0, v28 - (unsigned int)v19);
      v27 = v46;
    }
    NtfsWriteBytes((__int64)a1, v27, (__int64)Scb, 0LL, (char *)P, v28, 0);
    if ( P != v24 )
      ExFreePoolWithTag(P, 0);
    v25 = 1;
  }
  if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 200397LL);
  v29 = *((_DWORD *)&Scb[11].Next + 2);
  if ( (v29 & 0x20000) != 0 )
  {
    v39 = Scb[28].Next;
    v40 = Scb[2].Next;
    if ( (__int64)v39 >= (__int64)v40 )
    {
      if ( *((_QWORD *)&Scb[2].Next + 1) <= (__int64)v40 )
        goto LABEL_30;
      if ( Scb[17].Next[1].Next && v40 != (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL )
      {
        v42 = ((unsigned __int64)&v40[255].Next + 15) & 0xFFFFFFFFFFFFF000uLL;
        if ( v42 >= (__int64)v39 )
          goto LABEL_30;
        if ( (v29 & 0x200) != 0 && v39 != (_SLIST_ENTRY *)v42 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200397LL);
        v43 = ((unsigned __int64)&Scb[2].Next[255].Next + 15) & 0xFFFFFFFFFFFFF000uLL;
LABEL_100:
        Scb[28].Next = (_SLIST_ENTRY *)v43;
        goto LABEL_30;
      }
      if ( (v29 & 0x200) == 0 )
      {
LABEL_99:
        v43 = (unsigned __int64)Scb[2].Next;
        goto LABEL_100;
      }
      v41 = v39 == v40;
    }
    else
    {
      v41 = (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) == 0;
    }
    if ( !v41 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200397LL);
    goto LABEL_99;
  }
LABEL_30:
  *((_QWORD *)&Scb[2].Next + 1) = Scb[2].Next;
LABEL_15:
  NtfsWriteFileSizes((__int64)a1, (__int64)Scb, 0LL, v25, a9, 0);
  result = (_SLIST_ENTRY *)*((unsigned int *)&Scb[11].Next + 2);
  if ( ((unsigned __int8)result & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 144) = *((_QWORD *)&Scb[28].Next + 1);
    result = Scb[2].Next;
    *(_QWORD *)(a2 + 152) = result;
    *(_DWORD *)(a2 + 168) |= 0x40000008u;
  }
  return result;
}
