/*
 * XREFs of SplitFileRecord @ 0x1C014512C
 * Callers:
 *     MakeRoomForAttribute @ 0x1C01250B0 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsCloneFileRecord @ 0x1C01020E4 (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C0105EE0 (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C0106358 (GetSizeForAttributeList.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C01458CC (NtfsRestartWriteEndOfFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C0145920 (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall SplitFileRecord(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v8; // ebx
  unsigned int v9; // r15d
  __int64 v10; // r12
  __int64 v11; // r13
  char v12; // r10
  __int64 v13; // rax
  char v14; // al
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 j; // rcx
  _QWORD *v19; // r13
  _DWORD *v20; // r15
  int v21; // r9d
  __int64 v22; // r15
  __int64 v23; // rcx
  int v24; // r13d
  __int64 v25; // rdx
  unsigned __int64 v26; // r8
  unsigned int v27; // ecx
  __int64 v28; // rdi
  __int64 v29; // r9
  int v30; // r9d
  __int64 v31; // r14
  __int64 v32; // rax
  PVOID v33; // rcx
  __int64 v34; // rcx
  LARGE_INTEGER Buf2; // [rsp+30h] [rbp-208h]
  size_t v36; // [rsp+38h] [rbp-200h]
  char v37; // [rsp+70h] [rbp-1C8h]
  char v38; // [rsp+71h] [rbp-1C7h]
  unsigned int Sizea; // [rsp+74h] [rbp-1C4h]
  unsigned int Size_4; // [rsp+78h] [rbp-1C0h]
  PVOID Bcb; // [rsp+80h] [rbp-1B8h] BYREF
  unsigned int v43; // [rsp+88h] [rbp-1B0h]
  _DWORD *v44; // [rsp+90h] [rbp-1A8h]
  __int64 v45; // [rsp+98h] [rbp-1A0h] BYREF
  unsigned int v46; // [rsp+A0h] [rbp-198h]
  UNICODE_STRING v47; // [rsp+A8h] [rbp-190h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-180h]
  __int64 v49; // [rsp+C0h] [rbp-178h]
  __int64 i; // [rsp+C8h] [rbp-170h]
  _QWORD *v51; // [rsp+D0h] [rbp-168h]
  __int64 v52[12]; // [rsp+E0h] [rbp-158h] BYREF
  __int64 v53[12]; // [rsp+140h] [rbp-F8h] BYREF
  __int64 v54[10]; // [rsp+1A0h] [rbp-98h] BYREF

  v51 = a4;
  v8 = 0;
  v9 = 0;
  v43 = 0;
  Bcb = 0LL;
  v49 = *(_QWORD *)(a2 + 88);
  v38 = 0;
  v54[0] = 0x11477982FFFFFFFFLL;
  memset(v53, 0, 0x58uLL);
  memset(v52, 0, 0x58uLL);
  v10 = a4[1];
  v11 = *a4;
  v46 = *(_DWORD *)(v10 + 24);
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v53);
  v37 = v12;
  if ( !v12 )
  {
    v8 = LODWORD(v53[0]) - v10;
    v9 = GetSizeForAttributeList(v10) + 24;
    v43 = v9;
  }
  v24 = v11 - v10;
  v25 = *(unsigned int *)(v10 + 24);
  v26 = ((unsigned __int64)((unsigned int)v25 + v9 + a3) + 52) >> 1;
  if ( (unsigned int)v26 > v25 + (unsigned __int64)v9 - 8 )
    LODWORD(v26) = v25 + v9 - 8;
  v16 = *(unsigned __int16 *)(v10 + 20);
  Size_4 = *(unsigned __int16 *)(v10 + 20);
  v27 = Size_4;
  v28 = v10 + v16;
  for ( i = v10 + v16; *(_DWORD *)v28 != -1; i = v28 )
  {
    if ( (_DWORD)v16 == v8 )
      v27 += v9;
    if ( (_DWORD)v16 == v24 )
      v27 += a3;
    v29 = *(unsigned int *)(v28 + 4);
    v27 += v29;
    if ( *(_DWORD *)v28 > 0x20u && v27 >= (unsigned int)v26 && (_DWORD)v16 != *(unsigned __int16 *)(v10 + 20) )
      break;
    LODWORD(v16) = v29 + v16;
    Size_4 = v16;
    v28 += v29;
  }
  Sizea = *(_DWORD *)(v10 + 24) - v16;
  v30 = *(_DWORD *)v28;
  if ( (unsigned int)(*(_DWORD *)v28 - 33) > 0xFFFFFFDD )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073740761, 217616);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 217616LL);
  }
  if ( !v12 )
    goto LABEL_43;
  v47.MaximumLength = 2 * *(unsigned __int8 *)(v28 + 9);
  v47.Length = v47.MaximumLength;
  v47.Buffer = (PWCH)(v28 + *(unsigned __int16 *)(v28 + 10));
  v13 = v28 + 16;
  if ( *(_BYTE *)(v28 + 8) != 1 )
    v13 = 0LL;
  v14 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v30, &v47, v13, 0, 0LL, 0, (__int64)v52);
  while ( 1 )
  {
    if ( !v14 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217669, v15, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x5C00035245LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217669);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217669LL);
    }
    if ( v28 == v52[0] )
      break;
    if ( v52[5] )
    {
      LODWORD(v36) = 0;
      v14 = NtfsLookupExternalAttribute(a1, a2, *(_DWORD *)v28, &v47, 0LL, 0, 0LL, v36, (__int64)v52);
    }
    else
    {
      v14 = NtfsLookupInFileRecord(a1, a2, 0LL, *(_DWORD *)v28, &v47, 0LL, 0, 0LL, 0, (__int64)v52);
    }
  }
  LODWORD(v16) = Size_4;
  if ( v37 )
    v17 = *(_QWORD *)(v52[4] + 16);
  else
LABEL_43:
    v17 = *(_QWORD *)(a2 + 8);
  v48 = v17;
  for ( j = v10 + (unsigned int)v16; ; j += *(unsigned int *)(j + 4) )
  {
    v44 = (_DWORD *)j;
    if ( *(_DWORD *)j == -1 )
      break;
    if ( *(_DWORD *)j == 128 && !*(_BYTE *)(j + 8) && *(_DWORD *)(j + 16) )
    {
      v38 = 1;
      break;
    }
  }
  v19 = NtfsCloneFileRecord(a1, a2, 0, &Bcb, &v45);
  *(_QWORD *)&v47.Length = v45 & 0xFFFFFFFFFFFFLL;
  v20 = (_DWORD *)((char *)v19 + *((unsigned __int16 *)v19 + 10));
  memmove(v20, (const void *)v28, Sizea);
  *((_DWORD *)v19 + 6) = Sizea + *((unsigned __int16 *)v19 + 10);
  while ( 1 )
  {
    v44 = v20;
    if ( v20 >= (_DWORD *)((char *)v19 + *((unsigned int *)v19 + 6)) || *v20 == -1 )
      break;
    if ( v20 < (_DWORD *)v19 || v20 >= (_DWORD *)((char *)v19 + *(unsigned int *)(v49 + 344)) )
    {
      v31 = a2 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 217728, v21, v31, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035280LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217728);
      NtfsRaiseStatusInternal(a1, -1073741566, v31, 0, 217728LL);
    }
    if ( v37 )
      UpdateAttributeListEntry(a1, a2, (__int64)&v45, *((_WORD *)v19 + 20), 0LL, (__int64)v53);
    *((_WORD *)v20 + 7) = (*((_WORD *)v19 + 20))++;
    v20 = (_DWORD *)((char *)v20 + (unsigned int)v20[1]);
  }
  v22 = v49;
  *((LARGE_INTEGER *)v19 + 1) = NtfsWriteLog(
                                  a1,
                                  *(_QWORD *)(v49 + 48),
                                  Bcb,
                                  2,
                                  v19,
                                  *((_DWORD *)v19 + 6),
                                  0,
                                  0LL,
                                  0,
                                  *(_QWORD *)&v47.Length << *(_BYTE *)(v49 + 476),
                                  0,
                                  0,
                                  *(_DWORD *)(v49 + 344));
  *(LARGE_INTEGER *)(v10 + 8) = NtfsWriteLog(
                                  a1,
                                  *(_QWORD *)(v22 + 48),
                                  (void *)v51[2],
                                  4,
                                  v54,
                                  8,
                                  4,
                                  (__int64 *)v28,
                                  Sizea,
                                  (v17 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v22 + 476),
                                  Size_4,
                                  0,
                                  *(_DWORD *)(v22 + 344));
  NtfsRestartWriteEndOfFileRecord(v10, v28, v54);
  if ( !v37 )
  {
    NtfsCleanupAttributeContext(v23, v53);
    memset(v53, 0, 0x58uLL);
    Buf2.LowPart = v43 - 24;
    CreateAttributeList(a1, a2, v10, (__int64)v19, v45, 0LL, Buf2.QuadPart, v53);
  }
  if ( v38 )
  {
    v32 = *(unsigned int *)(v10 + 24);
    if ( (unsigned int)v32 < v46 )
      memset((void *)(v10 + v32), 0, v46 - (unsigned int)v32);
  }
  v33 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v33, v53);
  NtfsCleanupAttributeContext(v34, v52);
}
