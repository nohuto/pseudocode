/*
 * XREFs of NtfsFillStatInfoFromMftRecord @ 0x1C01AA320
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00BF710 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BF8C0 (NtfsFindInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00FCCA0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFillStatInfoFromMftRecord(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        _DWORD *a4,
        int *a5)
{
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r13
  __int64 v10; // r14
  int *v11; // rsi
  unsigned int *v12; // r15
  int v13; // r9d
  __int64 v14; // r8
  unsigned int v15; // eax
  char *v16; // rcx
  int v17; // ecx
  __int16 v18; // dx
  unsigned int v19; // ecx
  char v20; // dl
  int v21; // r9d
  __int64 v22; // r14
  char v23; // cl
  int v24; // r9d
  __int64 v25; // r14
  __int64 v26; // rax
  int v27; // r9d
  __int64 v28; // r14
  _DWORD *v29; // rbx
  ACCESS_MASK *v30; // rdi
  GENERIC_MAPPING *GenericMapping; // rax
  PACCESS_MASK GrantedAccess; // [rsp+40h] [rbp-88h]
  PACCESS_MASK GrantedAccessa; // [rsp+40h] [rbp-88h]
  PACCESS_MASK GrantedAccessb; // [rsp+40h] [rbp-88h]
  PACCESS_MASK GrantedAccessc; // [rsp+40h] [rbp-88h]
  int v37[2]; // [rsp+58h] [rbp-70h] BYREF
  char *v38; // [rsp+60h] [rbp-68h]
  PVOID Bcb; // [rsp+68h] [rbp-60h] BYREF
  _WORD *v40; // [rsp+70h] [rbp-58h] BYREF
  __int64 v41; // [rsp+78h] [rbp-50h]
  __int64 v42; // [rsp+80h] [rbp-48h]
  NTSTATUS AccessStatus; // [rsp+D0h] [rbp+8h] BYREF
  PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+D8h] [rbp+10h]
  __int64 v45; // [rsp+E8h] [rbp+20h] BYREF

  SubjectSecurityContext = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v42 = v7;
  AccessStatus = 0;
  v8 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
  v9 = 640 * v8;
  v10 = *(_QWORD *)(v7 + 872);
  v41 = v10;
  ++*(_QWORD *)(v10 + 640LL * (unsigned int)v8 + 576);
  *a4 -= 72;
  v11 = a5;
  NtfsReadFileRecord(a1, v7, 0LL, a5, 0LL, &Bcb, (PVOID *)&v40, v37);
  v12 = *(unsigned int **)v37;
  v45 = *(_QWORD *)v37;
  LODWORD(GrantedAccess) = 0;
  if ( NtfsFindInFileRecord(
         a1,
         0LL,
         *(unsigned int **)v37,
         (unsigned __int64 *)&v45,
         0x20u,
         0LL,
         0,
         0LL,
         (SIZE_T)GrantedAccess,
         (__int64)v11) )
  {
    ++*(_QWORD *)(v10 + v9 + 584);
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_5:
      AccessStatus = -1073741792;
      goto LABEL_61;
    }
    v14 = 215525LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225504LL, v14);
    goto LABEL_5;
  }
  if ( *v12 != 16 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215878, v13, (__int64)v11, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, (__int64)v12, (_LIST_ENTRY *)0x21400034B46LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 215878LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, 0, 215878LL);
  }
  v15 = v12[4];
  if ( v15 != 72 && v15 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215545, v13, (__int64)v11, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, (__int64)v12, (_LIST_ENTRY *)0x212000349F9LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 215545LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, 0, 215545LL);
  }
  v38 = (char *)v12 + *((unsigned __int16 *)v12 + 10);
  v16 = v38;
  *(_QWORD *)a3 = *(_QWORD *)v11;
  *(_QWORD *)(a3 + 16) = *((_QWORD *)v16 + 3);
  *(_QWORD *)(a3 + 8) = *(_QWORD *)v16;
  *(_QWORD *)(a3 + 24) = *((_QWORD *)v16 + 1);
  *(_QWORD *)(a3 + 32) = *((_QWORD *)v16 + 2);
  v17 = *((_DWORD *)v16 + 8);
  *(_DWORD *)(a3 + 56) = v17;
  v18 = v40[11];
  if ( (v18 & 2) != 0 || (v18 & 8) != 0 )
    v19 = v17 | 0x10;
  else
    v19 = v17 & 0xFFFFFFEF;
  *(_DWORD *)(a3 + 56) = v19;
  if ( !v19 )
    *(_DWORD *)(a3 + 56) = 128;
  *(_DWORD *)(a3 + 64) = 0;
  LODWORD(GrantedAccessa) = 0;
  v20 = NtfsFindInFileRecord(
          a1,
          0LL,
          v12,
          (unsigned __int64 *)&v45,
          0x30u,
          0LL,
          0,
          0LL,
          (SIZE_T)GrantedAccessa,
          (__int64)v11);
  v22 = v45;
  while ( v20 )
  {
    if ( (*(_BYTE *)(*(unsigned __int16 *)(v22 + 20) + v22 + 65) & 3) != 2 || (unsigned int)*v11 < 0x10 )
      ++*(_DWORD *)(a3 + 64);
    v12 = (unsigned int *)v22;
    *(_QWORD *)v37 = v22;
    v22 += *(unsigned int *)(v22 + 4);
    v45 = v22;
    if ( *(_DWORD *)v22 != 48 )
      v20 = 0;
    if ( !*(_DWORD *)(v22 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215664, v21, (__int64)v11, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v22, (_LIST_ENTRY *)0x21700034A70LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 215664LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, 0, 215664LL);
    }
  }
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 48) = 0LL;
  LODWORD(GrantedAccessb) = 0;
  v23 = NtfsFindInFileRecord(
          a1,
          0LL,
          v12,
          (unsigned __int64 *)&v45,
          0x80u,
          0LL,
          0,
          0LL,
          (SIZE_T)GrantedAccessb,
          (__int64)v11);
  v25 = v45;
  while ( v23 )
  {
    if ( !*(_BYTE *)(v25 + 9) )
    {
      if ( *(_BYTE *)(v25 + 8) )
      {
        *(_QWORD *)(a3 + 40) = *(_QWORD *)(v25 + 40);
        *(_QWORD *)(a3 + 48) = *(_QWORD *)(v25 + 48);
      }
      else
      {
        v26 = *(unsigned int *)(v25 + 16);
        *(_QWORD *)(a3 + 40) = v26;
        *(_QWORD *)(a3 + 48) = v26;
        *(_DWORD *)(a3 + 40) = (v26 + 7) & 0xFFFFFFF8;
      }
      if ( (*(_WORD *)(v25 + 12) & 0x80FF) != 0 )
        *(_QWORD *)(a3 + 40) = *(_QWORD *)(v25 + 64);
      break;
    }
    v12 = (unsigned int *)v25;
    *(_QWORD *)v37 = v25;
    v25 += *(unsigned int *)(v25 + 4);
    v45 = v25;
    if ( *(_DWORD *)v25 != 128 )
      v23 = 0;
    if ( !*(_DWORD *)(v25 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215749, v24, (__int64)v11, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v25, (_LIST_ENTRY *)0x21800034AC5LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 215749LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, 0, 215749LL);
    }
  }
  if ( (*((_DWORD *)v38 + 8) & 0x400) != 0 )
  {
    LODWORD(GrantedAccessc) = 0;
    if ( !NtfsFindInFileRecord(
            a1,
            0LL,
            v12,
            (unsigned __int64 *)&v45,
            0xC0u,
            0LL,
            0,
            0LL,
            (SIZE_T)GrantedAccessc,
            (__int64)v11) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215787, v27, (__int64)v11, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v45, (_LIST_ENTRY *)0x21900034AEBLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 215787LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, 0, 215787LL);
    }
    v28 = v45;
    *(_QWORD *)v37 = v45;
    if ( *(_BYTE *)(v45 + 8) )
    {
      ++*(_QWORD *)(v41 + v9 + 592);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_5;
      v14 = 215830LL;
      goto LABEL_4;
    }
    if ( *(_DWORD *)(v45 + 16) > 0x4000u )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215812, v27, (__int64)v11, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x21A00034B04LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 215812LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, 0, 215812LL);
    }
    *(_DWORD *)(a3 + 60) = *(_DWORD *)(v45 + *(unsigned __int16 *)(v45 + 20));
  }
  else
  {
    *(_DWORD *)(a3 + 60) = 0;
  }
  v29 = NtfsCacheSharedSecurityBySecurityId((_DWORD *)a1, v42, *((_DWORD *)v38 + 13));
  v30 = (ACCESS_MASK *)(a3 + 68);
  GenericMapping = IoGetFileObjectGenericMapping();
  if ( !SeAccessCheck(v29 + 7, SubjectSecurityContext, 0, 0x2000000u, 0, 0LL, GenericMapping, 1, v30, &AccessStatus) )
    *v30 = 0;
LABEL_61:
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)AccessStatus;
}
