/*
 * XREFs of NtfsNotifyAccessCheck @ 0x1C01B3F08
 * Callers:
 *     NtfsNotifyTraverseCheck @ 0x1C01B4240 (NtfsNotifyTraverseCheck.c)
 *     NtfsNotifyTraverseCheckEx @ 0x1C01B4250 (NtfsNotifyTraverseCheckEx.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C00212E0 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsGetReferencedSharedSecurity @ 0x1C0040974 (NtfsGetReferencedSharedSecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00F7BD0 (NtfsCacheSharedSecurityBySecurityId.c)
 */

char __fastcall NtfsNotifyAccessCheck(__int64 a1, _QWORD *a2, _PRIVILEGE_SET *a3, ACCESS_MASK a4)
{
  _QWORD *v5; // rdi
  _DWORD *v7; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // r12
  _DWORD *v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rax
  int v14; // r8d
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v16; // [rsp+50h] [rbp-368h]
  char v17; // [rsp+51h] [rbp-367h]
  _DWORD *ReferencedSharedSecurity; // [rsp+60h] [rbp-358h] BYREF
  int v20[2]; // [rsp+68h] [rbp-350h] BYREF
  NTSTATUS AccessStatus; // [rsp+70h] [rbp-348h] BYREF
  _QWORD *v22; // [rsp+78h] [rbp-340h]
  _DWORD *v23; // [rsp+80h] [rbp-338h]
  ACCESS_MASK GrantedAccess; // [rsp+88h] [rbp-330h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+90h] [rbp-328h] BYREF
  _BYTE v26[48]; // [rsp+A0h] [rbp-318h] BYREF
  _BYTE v27[208]; // [rsp+D0h] [rbp-2E8h] BYREF
  char v28; // [rsp+1A0h] [rbp-218h] BYREF

  v5 = a2;
  v22 = a2;
  Privileges[1] = a3;
  memset(v26, 0, 0x28uLL);
  memset(v27, 0, sizeof(v27));
  v16 = 1;
  v17 = 0;
  AccessStatus = 0;
  v7 = 0LL;
  ReferencedSharedSecurity = 0LL;
  Privileges[0] = 0LL;
  if ( !v5 || !a4 )
    return 1;
  *(_QWORD *)v20 = &v28;
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)v20);
  v9 = *(_QWORD *)v20;
  *(_QWORD *)(*(_QWORD *)v20 + 72LL) = v27;
  NtfsSetIrpContextVcb(v9, v5[11]);
  NtfsInitializeTopLevelIrp((__int64)v26, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(v9, (__int64)v26);
  v10 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 40LL);
  SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  if ( (_QWORD *)v5[5] != v5 + 5 )
  {
    do
    {
      v11 = 0LL;
      v23 = 0LL;
      v12 = v5[5];
      v13 = *(_QWORD *)(a1 + 80);
      if ( v13 )
      {
        if ( *(_DWORD *)(v13 + 36) )
        {
          v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 104LL) + 72LL);
          if ( v14 )
          {
            ReferencedSharedSecurity = NtfsCacheSharedSecurityBySecurityId(*(__int64 *)v20, v5[11], v14);
            v11 = ReferencedSharedSecurity + 7;
            v23 = ReferencedSharedSecurity + 7;
          }
        }
      }
      if ( !v11 )
      {
        if ( !v5[24] )
          NtfsLoadSecurityDescriptor(*(__int64 *)v20, (__int64)v5);
        ReferencedSharedSecurity = NtfsGetReferencedSharedSecurity((__int64)v5);
        v11 = ReferencedSharedSecurity + 7;
        v23 = ReferencedSharedSecurity + 7;
      }
      GenericMapping = IoGetFileObjectGenericMapping();
      v16 = SeAccessCheck(
              v11,
              (PSECURITY_SUBJECT_CONTEXT)a3,
              1u,
              a4,
              0,
              Privileges,
              GenericMapping,
              1,
              &GrantedAccess,
              &AccessStatus);
      if ( NtfsStatusDebugFlags && AccessStatus )
        NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 2035878LL);
      v7 = ReferencedSharedSecurity;
      v5 = v22;
      if ( ReferencedSharedSecurity )
      {
        NtfsDereferenceSharedSecurity(v22[11], &ReferencedSharedSecurity);
        v7 = 0LL;
        ReferencedSharedSecurity = 0LL;
      }
      if ( !v17 )
      {
        v17 = 1;
        if ( byte_1C007925F )
        {
          a4 &= ~1u;
          if ( !a4 )
            break;
        }
      }
      v5 = *(_QWORD **)(*(_QWORD *)(v12 - 24) + 168LL);
      v22 = v5;
      if ( !v16 )
        break;
    }
    while ( v5 != v10 );
  }
  if ( v7 )
    NtfsDereferenceSharedSecurity(v5[11], &ReferencedSharedSecurity);
  SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  NtfsCleanupIrpContext(*(__int64 *)v20, 1LL);
  return v16;
}
