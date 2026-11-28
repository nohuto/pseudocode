/*
 * XREFs of NtfsCheckFileForDelete @ 0x1C00F0B5C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C00161F4 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForLockConflict @ 0x1C00BF030 (TxfCheckForLockConflict.c)
 *     TxfAccessCheck @ 0x1C00C19A0 (TxfAccessCheck.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 */

__int64 NtfsCheckFileForDelete(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, char a7, ...)
{
  __int64 v9; // r12
  __int64 v10; // r10
  __int64 v11; // rdx
  unsigned __int8 *v12; // r15
  __int64 v13; // rdi
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 i; // rdx
  volatile signed __int32 *NextChildScb; // rax
  volatile signed __int32 *v21; // rbx
  __int64 v22; // rcx
  char v23; // cl
  __int64 v24; // r8
  __int64 Lcb; // rax
  char v26; // r15
  __int64 v27; // rcx
  __int64 v28; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v30; // rax
  __int64 v31; // rbx
  PGENERIC_MAPPING v32; // rax
  int v33; // [rsp+84h] [rbp-54h] BYREF
  __int64 v34; // [rsp+88h] [rbp-50h] BYREF
  const void *v35[9]; // [rsp+90h] [rbp-48h] BYREF
  char v37; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v38; // [rsp+F8h] [rbp+20h]
  unsigned __int8 *v39; // [rsp+118h] [rbp+40h] BYREF
  va_list va; // [rsp+118h] [rbp+40h]
  __int64 v41; // [rsp+120h] [rbp+48h]
  va_list va1; // [rsp+128h] [rbp+50h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v39 = va_arg(va1, unsigned __int8 *);
  v41 = va_arg(va1, _QWORD);
  v38 = a4;
  v9 = *(_QWORD *)(a3 + 168);
  v10 = 0LL;
  v37 = 0;
  v33 = 0;
  v11 = *(_QWORD *)(a1 + 360);
  v34 = 0LL;
  v12 = v39;
  v13 = a5;
  if ( *(_DWORD *)(a5 + 252) )
  {
    if ( !(_BYTE)v41 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v15 = 2034978LL;
        goto LABEL_65;
      }
      return 3221225506LL;
    }
    if ( v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 2034968LL);
      return 3222863873LL;
    }
    if ( !a6 || *(_DWORD *)(a6 + 236) < *(_DWORD *)(a6 + 212) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v15 = 2034972LL;
LABEL_65:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v15);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
  }
  if ( v11 )
  {
    v16 = TxfCheckForLockConflict(a1, *(_QWORD *)(v11 + 232), a5, 0x10000, 7, 0, 0);
    v33 = v16;
    v10 = 0LL;
    if ( v16 >= 0 )
    {
      v17 = *(_QWORD *)(v13 + 296);
      if ( v17 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
        v18 = *(_QWORD *)(v13 + 296);
        if ( *(_QWORD *)(v18 + 24) && *(_WORD *)(v18 + 144) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 2035013LL);
          v33 = -1073741790;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 296) + 136LL));
        v16 = v33;
        v10 = 0LL;
      }
    }
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v15 = 2035025LL;
        goto LABEL_65;
      }
      return 3221225506LL;
    }
  }
  if ( (*(_DWORD *)(v13 + 160) & 0x30000001) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 2035036LL;
      goto LABEL_65;
    }
    return 3221225506LL;
  }
  if ( *(_WORD *)(v13 + 172) == 1 )
  {
    for ( i = 0LL; ; i = (__int64)v21 )
    {
      NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v13, i, 0);
      v21 = NextChildScb;
      if ( !NextChildScb )
        break;
      _InterlockedAdd(NextChildScb + 49, 1u);
      if ( *((_DWORD *)NextChildScb + 60) == 128 && (NextChildScb[124] & 0x40) == 0 )
      {
        if ( TxfCantFlushDefaultReaderImageSection((__int64)NextChildScb, MmFlushForDelete)
          || (v22 = *((_QWORD *)v21 + 34), *(_QWORD *)(v22 + 32))
          && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v22 + 16), MmFlushForDelete) )
        {
          _InterlockedDecrement(v21 + 49);
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v15 = 2035068LL;
          goto LABEL_65;
        }
      }
      _InterlockedDecrement(v21 + 49);
    }
  }
  if ( a7 != (_BYTE)v10 )
  {
    v23 = v12[81];
    if ( (v23 & 3) != 0 )
    {
      if ( (*(_DWORD *)(v13 + 4) & 0x20) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225558LL;
        v24 = 2035090LL;
LABEL_42:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, v24);
        return 3221225558LL;
      }
    }
    else
    {
      LOWORD(v35[0]) = 2 * v12[80];
      WORD1(v35[0]) = v35[0];
      v35[1] = v12 + 82;
      Lcb = NtfsCreateLcb(a1, a3, v13, v35, v23, (__int64)&v37);
      v10 = 0LL;
      if ( Lcb && (*(_DWORD *)(Lcb + 4) & 1) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225558LL;
        v24 = 2035120LL;
        goto LABEL_42;
      }
    }
  }
  if ( (*(_BYTE *)(v38 + 104) & 0x10) != 0 )
    return 0LL;
  if ( *(_QWORD *)(v13 + 192) == v10 )
    NtfsLoadSecurityDescriptor(a1, v13);
  v26 = NtfsEffectiveMode(a2);
  SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
  v27 = *(_QWORD *)(a1 + 360);
  if ( v27 )
    v28 = *(_QWORD *)(v27 + 232);
  else
    v28 = 0LL;
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  if ( !(unsigned __int8)TxfAccessCheck(
                           a1,
                           v28,
                           v13,
                           *(_QWORD *)(a1 + 168),
                           1u,
                           0,
                           0x10000,
                           0,
                           (__int64)&v34,
                           (__int64)FileObjectGenericMapping,
                           v26,
                           (__int64)va,
                           0LL,
                           (unsigned __int32 *)&v33,
                           0LL) )
  {
    if ( !*(_QWORD *)(v9 + 192) )
      NtfsLoadSecurityDescriptor(a1, v9);
    v30 = *(_QWORD *)(a1 + 360);
    if ( v30 )
      v31 = *(_QWORD *)(v30 + 232);
    else
      v31 = 0LL;
    v32 = IoGetFileObjectGenericMapping();
    TxfAccessCheck(
      a1,
      v31,
      v9,
      *(_QWORD *)(a1 + 168),
      1u,
      1,
      64,
      0,
      (__int64)&v34,
      (__int64)v32,
      v26,
      (__int64)va,
      0LL,
      (unsigned __int32 *)&v33,
      0LL);
  }
  SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
  return (unsigned int)v33;
}
