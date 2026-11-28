/*
 * XREFs of NtfsCheckFileForDelete @ 0x1C00EFC80
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C001742C (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsEffectiveMode @ 0x1C00C3AD0 (NtfsEffectiveMode.c)
 *     TxfAccessCheck @ 0x1C00DE330 (TxfAccessCheck.c)
 *     TxfCheckForLockConflict @ 0x1C00E0B90 (TxfCheckForLockConflict.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0103C78 (NtfsLoadSecurityDescriptor.c)
 */

__int64 NtfsCheckFileForDelete(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, ...)
{
  __int64 v6; // rbx
  __int64 v9; // r12
  __int64 v10; // r10
  __int64 v11; // rdx
  unsigned __int8 *v12; // r15
  __int64 v13; // rdi
  __int64 i; // rbx
  volatile signed __int32 *NextChildScb; // rax
  char v16; // cl
  char v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  PGENERIC_MAPPING v23; // rax
  __int64 v25; // rcx
  int v26; // r8d
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // r8d
  __int64 Lcb; // rax
  int v32; // [rsp+20h] [rbp-B8h]
  int v33; // [rsp+20h] [rbp-B8h]
  unsigned int v34; // [rsp+84h] [rbp-54h] BYREF
  __int64 v35; // [rsp+88h] [rbp-50h] BYREF
  const void *v36[9]; // [rsp+90h] [rbp-48h] BYREF
  char v38; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v39; // [rsp+F8h] [rbp+20h]
  unsigned __int8 *v40; // [rsp+110h] [rbp+38h] BYREF
  va_list va; // [rsp+110h] [rbp+38h]
  va_list va1; // [rsp+118h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v40 = va_arg(va1, unsigned __int8 *);
  v39 = a4;
  v6 = a4;
  v9 = *(_QWORD *)(a3 + 168);
  v10 = 0LL;
  v38 = 0;
  v34 = 0;
  v11 = *(_QWORD *)(a1 + 360);
  v35 = 0LL;
  v12 = v40;
  v13 = a5;
  if ( *(_DWORD *)(a5 + 252) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v26 = 2034463;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v26);
    }
    return 3221225506LL;
  }
  if ( v11 )
  {
    v27 = TxfCheckForLockConflict(a1, *(_QWORD *)(v11 + 232), a5, 0x10000, 7, 0, 0);
    v34 = v27;
    v10 = 0LL;
    if ( v27 >= 0 )
    {
      v28 = *(_QWORD *)(v13 + 296);
      if ( v28 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v28 + 136), 1u);
        v29 = *(_QWORD *)(v13 + 296);
        if ( *(_QWORD *)(v29 + 24) && *(_WORD *)(v29 + 144) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 2034497);
          v34 = -1073741790;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 296) + 136LL));
        v27 = v34;
        v10 = 0LL;
      }
    }
    if ( v27 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v26 = 2034509;
        goto LABEL_58;
      }
      return 3221225506LL;
    }
  }
  if ( (*(_DWORD *)(v13 + 160) & 0x30000001) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v26 = 2034520;
      goto LABEL_58;
    }
    return 3221225506LL;
  }
  if ( *(_WORD *)(v13 + 172) == 1 )
  {
    for ( i = 0LL; ; _InterlockedDecrement((volatile signed __int32 *)(i + 196)) )
    {
      NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v13, i, 0);
      i = (__int64)NextChildScb;
      if ( !NextChildScb )
      {
        v6 = v39;
        goto LABEL_8;
      }
      _InterlockedAdd(NextChildScb + 49, 1u);
      if ( *((_DWORD *)NextChildScb + 60) == 128 && (NextChildScb[124] & 0x40) == 0 )
      {
        if ( TxfCantFlushDefaultReaderImageSection((__int64)NextChildScb, MmFlushForDelete) )
          break;
        v25 = *(_QWORD *)(i + 272);
        if ( *(_QWORD *)(v25 + 32) )
        {
          if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v25 + 16), MmFlushForDelete) )
            break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(i + 196));
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225506LL;
    v26 = 2034552;
    goto LABEL_58;
  }
LABEL_8:
  if ( a6 != (_BYTE)v10 )
  {
    v16 = v12[81];
    if ( (v16 & 3) != 0 )
    {
      if ( (*(_DWORD *)(v13 + 4) & 0x20) == 0 )
        goto LABEL_11;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225558LL;
      v30 = 2034574;
LABEL_49:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741738, v30);
      return 3221225558LL;
    }
    LOWORD(v36[0]) = 2 * v12[80];
    WORD1(v36[0]) = v36[0];
    v36[1] = v12 + 82;
    Lcb = NtfsCreateLcb(a1, a3, v13, v36, v16, (__int64)&v38);
    v10 = 0LL;
    if ( Lcb && (*(_DWORD *)(Lcb + 4) & 1) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225558LL;
      v30 = 2034604;
      goto LABEL_49;
    }
  }
LABEL_11:
  if ( (*(_BYTE *)(v6 + 104) & 0x10) != 0 )
    return 0LL;
  if ( *(_QWORD *)(v13 + 192) == v10 )
    NtfsLoadSecurityDescriptor(a1, v13);
  v17 = NtfsEffectiveMode(a2);
  SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
  v18 = *(_QWORD *)(a1 + 360);
  if ( v18 )
    v19 = *(_QWORD *)(v18 + 232);
  else
    v19 = 0LL;
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  if ( !(unsigned __int8)TxfAccessCheck(
                           a1,
                           v19,
                           v13,
                           *(_QWORD *)(a1 + 168),
                           v32,
                           0,
                           0x10000u,
                           0,
                           (__int64)&v35,
                           (__int64)FileObjectGenericMapping,
                           v17,
                           (__int64)va,
                           0LL,
                           (NTSTATUS *)&v34,
                           0LL) )
  {
    if ( !*(_QWORD *)(v9 + 192) )
      NtfsLoadSecurityDescriptor(a1, v9);
    v21 = *(_QWORD *)(a1 + 360);
    if ( v21 )
      v22 = *(_QWORD *)(v21 + 232);
    else
      v22 = 0LL;
    v23 = IoGetFileObjectGenericMapping();
    TxfAccessCheck(
      a1,
      v22,
      v9,
      *(_QWORD *)(a1 + 168),
      v33,
      1,
      0x40u,
      0,
      (__int64)&v35,
      (__int64)v23,
      v17,
      (__int64)va,
      0LL,
      (NTSTATUS *)&v34,
      0LL);
  }
  SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
  return v34;
}
