/*
 * XREFs of NtfsNotifyTraverseCheck @ 0x1C01D1440
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C001373C (NtfsDereferenceSharedSecurity.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E7EB0 (NtfsCacheSharedSecurityBySecurityId.c)
 */

char __fastcall NtfsNotifyTraverseCheck(__int64 a1, _QWORD *a2, _PRIVILEGE_SET *a3)
{
  _QWORD *v4; // rdi
  char v6; // r14
  _DWORD *v7; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // rbx
  __int64 v11; // rax
  int v12; // r8d
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v14; // r8
  BOOLEAN v15; // [rsp+50h] [rbp-348h]
  char v16; // [rsp+51h] [rbp-347h]
  _DWORD *v17; // [rsp+58h] [rbp-340h] BYREF
  char *v18; // [rsp+60h] [rbp-338h] BYREF
  NTSTATUS AccessStatus; // [rsp+68h] [rbp-330h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-328h]
  _QWORD *v21; // [rsp+78h] [rbp-320h]
  ACCESS_MASK GrantedAccess; // [rsp+80h] [rbp-318h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+88h] [rbp-310h] BYREF
  _BYTE v24[40]; // [rsp+98h] [rbp-300h] BYREF
  char v25; // [rsp+C0h] [rbp-2D8h] BYREF
  char v26; // [rsp+190h] [rbp-208h] BYREF

  v4 = a2;
  v21 = a2;
  Privileges[1] = a3;
  memset(v24, 0, sizeof(v24));
  v6 = 1;
  v16 = 0;
  AccessStatus = 0;
  SecurityDescriptor = 0LL;
  v7 = 0LL;
  v17 = 0LL;
  Privileges[0] = 0LL;
  if ( !v4 )
    return 1;
  v18 = &v26;
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v18);
  v9 = (__int64)v18;
  *((_QWORD *)v18 + 9) = &v25;
  NtfsSetIrpContextVcb(v9, v4[11]);
  NtfsInitializeTopLevelIrp((__int64)v24, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(v9, (__int64)v24);
  v10 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 40LL);
  SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  if ( (_QWORD *)v4[5] != v4 + 5 )
  {
    do
    {
      if ( v16 )
      {
        v4 = *(_QWORD **)(*(_QWORD *)(v4[5] - 24LL) + 168LL);
        v21 = v4;
      }
      else
      {
        v16 = 1;
      }
      v11 = *(_QWORD *)(a1 + 80);
      if ( v11 )
      {
        if ( *(_DWORD *)(v11 + 36) )
        {
          v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 104LL) + 72LL);
          if ( v12 )
          {
            v17 = NtfsCacheSharedSecurityBySecurityId((__int64)v18, v4[11], v12);
            SecurityDescriptor = v17 + 7;
          }
        }
      }
      if ( !SecurityDescriptor )
      {
        if ( !v4[24] )
          NtfsLoadSecurityDescriptor((__int64)v18, (__int64)v4);
        SecurityDescriptor = (PSECURITY_DESCRIPTOR)(v4[24] + 28LL);
      }
      GenericMapping = IoGetFileObjectGenericMapping();
      v15 = SeAccessCheck(
              SecurityDescriptor,
              (PSECURITY_SUBJECT_CONTEXT)a3,
              1u,
              0x20u,
              0,
              Privileges,
              GenericMapping,
              1,
              &GrantedAccess,
              &AccessStatus);
      if ( NtfsStatusDebugFlags && AccessStatus )
        NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 2035288LL);
      v7 = v17;
      v4 = v21;
      if ( v17 )
      {
        NtfsDereferenceSharedSecurity((struct _FAST_MUTEX *)v21[11], &v17);
        v7 = 0LL;
        v17 = 0LL;
      }
      v6 = v15;
    }
    while ( v15 && v4 != v10 );
  }
  if ( v7 )
    NtfsDereferenceSharedSecurity((struct _FAST_MUTEX *)v4[11], &v17);
  SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  NtfsCleanupIrpContext((__int64)v18, 1LL, v14);
  return v6;
}
