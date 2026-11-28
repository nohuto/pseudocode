/*
 * XREFs of SplitFileRecord @ 0x1C0111734
 * Callers:
 *     MakeRoomForAttribute @ 0x1C0111590 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0111EDC (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsCloneFileRecord @ 0x1C0111F38 (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C01121CC (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C01123C8 (GetSizeForAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C015B050 (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall SplitFileRecord(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v8; // ebx
  unsigned int v9; // r15d
  __int64 v10; // r12
  __int64 v11; // r13
  char v12; // r10
  int v13; // r9d
  __int64 v14; // rbx
  __int64 j; // rcx
  unsigned __int64 v16; // r13
  _DWORD *v17; // r15
  int v18; // r9d
  __int64 v19; // r15
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // al
  int v23; // r9d
  __int64 v24; // rdx
  int v25; // r13d
  __int64 v26; // rdx
  unsigned __int64 v27; // r8
  unsigned int v28; // ecx
  __int64 v29; // rdi
  __int64 v30; // r9
  __int64 v31; // r14
  __int64 v32; // rax
  PVOID v33; // rcx
  __int64 v34; // rcx
  LARGE_INTEGER Buf2; // [rsp+30h] [rbp-1F8h]
  size_t v36; // [rsp+38h] [rbp-1F0h]
  size_t v37; // [rsp+40h] [rbp-1E8h]
  size_t v38; // [rsp+40h] [rbp-1E8h]
  size_t v39; // [rsp+40h] [rbp-1E8h]
  char v40; // [rsp+70h] [rbp-1B8h]
  char v41; // [rsp+71h] [rbp-1B7h]
  unsigned int Sizea; // [rsp+74h] [rbp-1B4h]
  unsigned int v44; // [rsp+7Ch] [rbp-1ACh]
  PVOID Bcb; // [rsp+80h] [rbp-1A8h] BYREF
  unsigned int v46; // [rsp+88h] [rbp-1A0h]
  unsigned int v47; // [rsp+8Ch] [rbp-19Ch]
  _DWORD *v48; // [rsp+90h] [rbp-198h]
  __int64 v49; // [rsp+98h] [rbp-190h] BYREF
  UNICODE_STRING v50; // [rsp+A0h] [rbp-188h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-178h]
  __int64 v52; // [rsp+B8h] [rbp-170h]
  __int64 i; // [rsp+C0h] [rbp-168h]
  _QWORD *v54; // [rsp+C8h] [rbp-160h]
  __int64 v55[12]; // [rsp+D0h] [rbp-158h] BYREF
  __int64 v56[12]; // [rsp+130h] [rbp-F8h] BYREF
  __int64 v57[10]; // [rsp+190h] [rbp-98h] BYREF

  v54 = a4;
  v8 = 0;
  v9 = 0;
  v46 = 0;
  Bcb = 0LL;
  v52 = *(_QWORD *)(a2 + 88);
  v41 = 0;
  v57[0] = 0x11477982FFFFFFFFLL;
  memset(v55, 0, 0x58uLL);
  memset(v56, 0, 0x58uLL);
  v10 = a4[1];
  v11 = *a4;
  v47 = *(_DWORD *)(v10 + 24);
  LODWORD(v37) = 0;
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v37, (__int64)v55);
  v40 = v12;
  if ( !v12 )
  {
    v8 = LODWORD(v55[0]) - v10;
    v9 = GetSizeForAttributeList(v10) + 24;
    v46 = v9;
  }
  v25 = v11 - v10;
  v26 = *(unsigned int *)(v10 + 24);
  v27 = ((unsigned __int64)((unsigned int)v26 + v9 + a3) + 52) >> 1;
  if ( (unsigned int)v27 > v26 + (unsigned __int64)v9 - 8 )
    LODWORD(v27) = v26 + v9 - 8;
  v24 = *(unsigned __int16 *)(v10 + 20);
  v44 = *(unsigned __int16 *)(v10 + 20);
  v28 = v44;
  v29 = v10 + v24;
  for ( i = v10 + v24; *(_DWORD *)v29 != -1; i = v29 )
  {
    if ( (_DWORD)v24 == v8 )
      v28 += v9;
    if ( (_DWORD)v24 == v25 )
      v28 += a3;
    v30 = *(unsigned int *)(v29 + 4);
    v28 += v30;
    if ( *(_DWORD *)v29 > 0x20u && v28 >= (unsigned int)v27 && (_DWORD)v24 != *(unsigned __int16 *)(v10 + 20) )
      break;
    LODWORD(v24) = v30 + v24;
    v44 = v24;
    v29 += v30;
  }
  Sizea = *(_DWORD *)(v10 + 24) - v24;
  v13 = *(_DWORD *)v29;
  if ( (unsigned int)(*(_DWORD *)v29 - 33) > 0xFFFFFFDD )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 218117LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 218117LL);
  }
  if ( !v12 )
    goto LABEL_6;
  v50.MaximumLength = 2 * *(unsigned __int8 *)(v29 + 9);
  v50.Length = v50.MaximumLength;
  v50.Buffer = (PWCH)(v29 + *(unsigned __int16 *)(v29 + 10));
  v21 = v29 + 16;
  if ( *(_BYTE *)(v29 + 8) != 1 )
    v21 = 0LL;
  LODWORD(v38) = 0;
  v22 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v13, &v50, v21, 0, 0LL, v38, (__int64)v56);
  while ( 1 )
  {
    if ( !v22 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 218170, v23, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v29, (_LIST_ENTRY *)0x5C0003543ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 218170LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218170LL);
    }
    if ( v29 == v56[0] )
      break;
    if ( v56[5] )
    {
      LODWORD(v36) = 0;
      v22 = NtfsLookupExternalAttribute(a1, a2, *(_DWORD *)v29, &v50, 0LL, 0, 0LL, v36, (__int64)v56);
    }
    else
    {
      LODWORD(v39) = 0;
      v22 = NtfsLookupInFileRecord(a1, a2, 0LL, *(_DWORD *)v29, &v50, 0LL, 0, 0LL, v39, (__int64)v56);
    }
  }
  LODWORD(v24) = v44;
  if ( v40 )
    v14 = *(_QWORD *)(v56[4] + 16);
  else
LABEL_6:
    v14 = *(_QWORD *)(a2 + 8);
  v51 = v14;
  for ( j = v10 + (unsigned int)v24; ; j += *(unsigned int *)(j + 4) )
  {
    v48 = (_DWORD *)j;
    if ( *(_DWORD *)j == -1 )
      break;
    if ( *(_DWORD *)j == 128 && !*(_BYTE *)(j + 8) && *(_DWORD *)(j + 16) )
    {
      v41 = 1;
      break;
    }
  }
  v16 = NtfsCloneFileRecord(a1, a2, 0, (unsigned int)&Bcb, (__int64)&v49);
  *(_QWORD *)&v50.Length = v49 & 0xFFFFFFFFFFFFLL;
  v17 = (_DWORD *)(v16 + *(unsigned __int16 *)(v16 + 20));
  memmove(v17, (const void *)v29, Sizea);
  *(_DWORD *)(v16 + 24) = Sizea + *(unsigned __int16 *)(v16 + 20);
  while ( 1 )
  {
    v48 = v17;
    if ( (unsigned __int64)v17 >= v16 + *(unsigned int *)(v16 + 24) || *v17 == -1 )
      break;
    if ( (unsigned __int64)v17 < v16 || (unsigned __int64)v17 >= v16 + *(unsigned int *)(v52 + 352) )
    {
      v31 = a2 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 218229, v18, v31, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035475LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 218229LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v31, 0, 218229LL);
    }
    if ( v40 )
      UpdateAttributeListEntry(a1, a2, (__int64)&v49, *(_WORD *)(v16 + 40), 0LL, (__int64)v55);
    *((_WORD *)v17 + 7) = (*(_WORD *)(v16 + 40))++;
    v17 = (_DWORD *)((char *)v17 + (unsigned int)v17[1]);
  }
  v19 = v52;
  *(LARGE_INTEGER *)(v16 + 8) = NtfsWriteLog(
                                  a1,
                                  *(_QWORD *)(v52 + 48),
                                  Bcb,
                                  2,
                                  (__int64 *)v16,
                                  *(_DWORD *)(v16 + 24),
                                  0,
                                  0LL,
                                  0,
                                  *(_QWORD *)&v50.Length << *(_BYTE *)(v52 + 484),
                                  0,
                                  0,
                                  *(_DWORD *)(v52 + 352));
  *(LARGE_INTEGER *)(v10 + 8) = NtfsWriteLog(
                                  a1,
                                  *(_QWORD *)(v19 + 48),
                                  (void *)v54[2],
                                  4,
                                  v57,
                                  8,
                                  4,
                                  (__int64 *)v29,
                                  Sizea,
                                  (v14 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v19 + 484),
                                  v44,
                                  0,
                                  *(_DWORD *)(v19 + 352));
  NtfsRestartWriteEndOfFileRecord(v10, v29, v57);
  if ( !v40 )
  {
    NtfsCleanupAttributeContext(v20, v55);
    memset(v55, 0, 0x58uLL);
    Buf2.LowPart = v46 - 24;
    CreateAttributeList(a1, a2, v10, v16, v49, 0LL, Buf2.QuadPart, v55);
  }
  if ( v41 )
  {
    v32 = *(unsigned int *)(v10 + 24);
    if ( (unsigned int)v32 < v47 )
      memset((void *)(v10 + v32), 0, v47 - (unsigned int)v32);
  }
  v33 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v33, v55);
  NtfsCleanupAttributeContext(v34, v56);
}
