/*
 * XREFs of NtfsNotifyTraverseCheck @ 0x1C01E3230
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0026CCC (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00FCCA0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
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
  BOOLEAN v14; // [rsp+50h] [rbp-348h]
  char v15; // [rsp+51h] [rbp-347h]
  _DWORD *v16; // [rsp+58h] [rbp-340h] BYREF
  char *v17; // [rsp+60h] [rbp-338h] BYREF
  NTSTATUS AccessStatus; // [rsp+68h] [rbp-330h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-328h]
  _QWORD *v20; // [rsp+78h] [rbp-320h]
  ACCESS_MASK GrantedAccess; // [rsp+80h] [rbp-318h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+88h] [rbp-310h] BYREF
  _BYTE v23[40]; // [rsp+98h] [rbp-300h] BYREF
  char v24; // [rsp+C0h] [rbp-2D8h] BYREF
  char v25; // [rsp+190h] [rbp-208h] BYREF

  v4 = a2;
  v20 = a2;
  Privileges[1] = a3;
  memset(v23, 0, sizeof(v23));
  v6 = 1;
  v15 = 0;
  AccessStatus = 0;
  SecurityDescriptor = 0LL;
  v7 = 0LL;
  v16 = 0LL;
  Privileges[0] = 0LL;
  if ( !v4 )
    return 1;
  v17 = &v25;
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v17);
  v9 = (__int64)v17;
  *((_QWORD *)v17 + 9) = &v24;
  NtfsSetIrpContextVcb(v9, v4[11]);
  NtfsInitializeTopLevelIrp((__int64)v23, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(v9, (__int64)v23);
  v10 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 48LL);
  SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  if ( (_QWORD *)v4[5] != v4 + 5 )
  {
    do
    {
      if ( v15 )
      {
        v4 = *(_QWORD **)(*(_QWORD *)(v4[5] - 32LL) + 168LL);
        v20 = v4;
      }
      else
      {
        v15 = 1;
      }
      v11 = *(_QWORD *)(a1 + 80);
      if ( v11 )
      {
        if ( *(_DWORD *)(v11 + 36) )
        {
          v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 104LL) + 72LL);
          if ( v12 )
          {
            v16 = NtfsCacheSharedSecurityBySecurityId(v17, v4[11], v12);
            SecurityDescriptor = v16 + 7;
          }
        }
      }
      if ( !SecurityDescriptor )
      {
        if ( !v4[24] )
          NtfsLoadSecurityDescriptor(v17, (__int64)v4);
        SecurityDescriptor = (PSECURITY_DESCRIPTOR)(v4[24] + 28LL);
      }
      GenericMapping = IoGetFileObjectGenericMapping();
      v14 = SeAccessCheck(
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
      if ( (_BYTE)NtfsStatusDebugFlags && AccessStatus )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AccessStatus, 2035803LL);
      v7 = v16;
      v4 = v20;
      if ( v16 )
      {
        NtfsDereferenceSharedSecurity((struct _FAST_MUTEX *)v20[11], &v16);
        v7 = 0LL;
        v16 = 0LL;
      }
      v6 = v14;
    }
    while ( v14 && v4 != v10 );
  }
  if ( v7 )
    NtfsDereferenceSharedSecurity((struct _FAST_MUTEX *)v4[11], &v16);
  SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  NtfsCleanupIrpContext((__int64)v17, 1LL);
  return v6;
}
