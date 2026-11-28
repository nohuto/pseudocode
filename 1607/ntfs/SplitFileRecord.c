/*
 * XREFs of SplitFileRecord @ 0x1C017A048
 * Callers:
 *     MakeRoomForAttribute @ 0x1C009CBDC (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     CreateAttributeList @ 0x1C0116470 (CreateAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C011665C (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C011674C (GetSizeForAttributeList.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0179230 (NtfsRestartWriteEndOfFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C017A7FC (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall SplitFileRecord(_QWORD *a1, __int64 a2, int a3, _QWORD *a4)
{
  int v8; // ebx
  unsigned int v9; // r15d
  __int64 v10; // r12
  __int64 v11; // r13
  char v12; // r10
  int v13; // r13d
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // rdi
  __int64 v19; // r9
  unsigned int v20; // r9d
  _QWORD *v21; // rax
  char v22; // al
  int v23; // r9d
  __int64 v24; // rbx
  __int64 j; // rcx
  unsigned __int64 v26; // r13
  _DWORD *v27; // r15
  int v28; // r9d
  __int64 v29; // r14
  __int64 v30; // r15
  __int64 v31; // rcx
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
  v12 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, v37, (__int64)v55);
  v40 = v12;
  if ( !v12 )
  {
    v8 = LODWORD(v55[0]) - v10;
    v9 = GetSizeForAttributeList(v10) + 24;
    v46 = v9;
  }
  v13 = v11 - v10;
  v14 = *(unsigned int *)(v10 + 24);
  v15 = ((unsigned __int64)((unsigned int)v14 + v9 + a3) + 52) >> 1;
  if ( (unsigned int)v15 > v14 + (unsigned __int64)v9 - 8 )
    LODWORD(v15) = v14 + v9 - 8;
  v16 = *(unsigned __int16 *)(v10 + 20);
  v44 = *(unsigned __int16 *)(v10 + 20);
  v17 = v44;
  v18 = v10 + v16;
  for ( i = v10 + v16; *(_DWORD *)v18 != -1; i = v18 )
  {
    if ( (_DWORD)v16 == v8 )
      v17 += v9;
    if ( (_DWORD)v16 == v13 )
      v17 += a3;
    v19 = *(unsigned int *)(v18 + 4);
    v17 += v19;
    if ( *(_DWORD *)v18 > 0x20u && v17 >= (unsigned int)v15 && (_DWORD)v16 != *(unsigned __int16 *)(v10 + 20) )
      break;
    LODWORD(v16) = v19 + v16;
    v44 = v16;
    v18 += v19;
  }
  Sizea = *(_DWORD *)(v10 + 24) - v16;
  v20 = *(_DWORD *)v18;
  if ( (unsigned int)(*(_DWORD *)v18 - 33) > 0xFFFFFFDD )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000427, 218143LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073740761, 0, 0, 218143LL);
  }
  if ( !v12 )
    goto LABEL_31;
  v50.MaximumLength = 2 * *(unsigned __int8 *)(v18 + 9);
  v50.Length = v50.MaximumLength;
  v50.Buffer = (PWCH)(v18 + *(unsigned __int16 *)(v18 + 10));
  v21 = (_QWORD *)(v18 + 16);
  if ( *(_BYTE *)(v18 + 8) != 1 )
    v21 = 0LL;
  LODWORD(v38) = 0;
  v22 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), v20, &v50, v21, 0, 0LL, v38, (__int64)v56);
  while ( 1 )
  {
    if ( !v22 )
    {
      NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 218196, v23, a2 + 8, a2);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v18, (_LIST_ENTRY *)0x5C00035454LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 218196LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 218196LL);
    }
    if ( v18 == v56[0] )
      break;
    if ( v56[5] )
    {
      LODWORD(v36) = 0;
      v22 = NtfsLookupExternalAttribute((__int64)a1, a2, *(_DWORD *)v18, &v50, 0LL, 0, 0LL, v36, (__int64)v56);
    }
    else
    {
      LODWORD(v39) = 0;
      v22 = NtfsLookupInFileRecord((__int64)a1, a2, 0LL, *(_DWORD *)v18, &v50, 0LL, 0, 0LL, v39, (__int64)v56);
    }
  }
  LODWORD(v16) = v44;
  if ( v40 )
    v24 = *(_QWORD *)(v56[4] + 16);
  else
LABEL_31:
    v24 = *(_QWORD *)(a2 + 8);
  v51 = v24;
  for ( j = v10 + (unsigned int)v16; ; j += *(unsigned int *)(j + 4) )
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
  v26 = NtfsCloneFileRecord(a1, a2, 0, &Bcb, &v49);
  *(_QWORD *)&v50.Length = v49 & 0xFFFFFFFFFFFFLL;
  v27 = (_DWORD *)(v26 + *(unsigned __int16 *)(v26 + 20));
  memmove(v27, (const void *)v18, Sizea);
  *(_DWORD *)(v26 + 24) = Sizea + *(unsigned __int16 *)(v26 + 20);
  while ( 1 )
  {
    v48 = v27;
    if ( (unsigned __int64)v27 >= v26 + *(unsigned int *)(v26 + 24) || *v27 == -1 )
      break;
    if ( (unsigned __int64)v27 < v26 || (unsigned __int64)v27 >= v26 + *(unsigned int *)(v52 + 352) )
    {
      v29 = a2 + 8;
      NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 218255, v28, v29, 0LL);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA80003548FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 218255LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, v29, 0, 218255LL);
    }
    if ( v40 )
      UpdateAttributeListEntry((int)a1, a2, (__int64)&v49, *(_WORD *)(v26 + 40), 0LL, (__int64)v55);
    *((_WORD *)v27 + 7) = (*(_WORD *)(v26 + 40))++;
    v27 = (_DWORD *)((char *)v27 + (unsigned int)v27[1]);
  }
  v30 = v52;
  *(LARGE_INTEGER *)(v26 + 8) = NtfsWriteLog(
                                  (__int64)a1,
                                  *(_QWORD *)(v52 + 48),
                                  Bcb,
                                  2,
                                  (__int64 *)v26,
                                  *(_DWORD *)(v26 + 24),
                                  0,
                                  0LL,
                                  0,
                                  *(_QWORD *)&v50.Length << *(_BYTE *)(v52 + 484),
                                  0,
                                  0,
                                  *(_DWORD *)(v52 + 352));
  *(LARGE_INTEGER *)(v10 + 8) = NtfsWriteLog(
                                  (__int64)a1,
                                  *(_QWORD *)(v30 + 48),
                                  (void *)v54[2],
                                  4,
                                  v57,
                                  8,
                                  4,
                                  (__int64 *)v18,
                                  Sizea,
                                  (v24 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v30 + 484),
                                  v44,
                                  0,
                                  *(_DWORD *)(v30 + 352));
  NtfsRestartWriteEndOfFileRecord(v10, (void *)v18, v57, 8u);
  if ( !v40 )
  {
    NtfsCleanupAttributeContext(v31, v55);
    memset(v55, 0, 0x58uLL);
    Buf2.LowPart = v46 - 24;
    CreateAttributeList((__int64)a1, a2, v10, v26, v49, 0LL, Buf2.QuadPart, (PVOID *)v55);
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
