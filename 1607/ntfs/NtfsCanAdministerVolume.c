/*
 * XREFs of NtfsCanAdministerVolume @ 0x1C00FAA80
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00212E0 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetReferencedSharedSecurity @ 0x1C0040974 (NtfsGetReferencedSharedSecurity.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 */

BOOLEAN __fastcall NtfsCanAdministerVolume(__int64 a1, __int64 a2, __int64 a3, void *a4, ACCESS_MASK *AccessStatus)
{
  __int64 v7; // rax
  _PRIVILEGE_SET *v8; // r14
  ACCESS_MASK Control; // r15d
  KPROCESSOR_MODE AccessMode; // r12
  struct _SECURITY_SUBJECT_CONTEXT *p_HighPart; // r14
  _DWORD *ReferencedSharedSecurity; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  _DWORD *v15; // [rsp+50h] [rbp-48h] BYREF
  PPRIVILEGE_SET Privileges[8]; // [rsp+58h] [rbp-40h] BYREF
  BOOLEAN v17; // [rsp+A0h] [rbp+8h]
  ACCESS_MASK GrantedAccess; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+18h]

  v19 = a3;
  v7 = *(_QWORD *)(a2 + 184);
  Privileges[0] = 0LL;
  v15 = 0LL;
  v8 = *(_PRIVILEGE_SET **)(*(_QWORD *)(v7 + 8) + 8LL);
  Privileges[1] = v8;
  Control = v8[1].Control;
  if ( AccessStatus )
    Control = *AccessStatus;
  AccessMode = NtfsEffectiveMode(a2);
  p_HighPart = (struct _SECURITY_SUBJECT_CONTEXT *)&v8[1].Privilege[0].Luid.HighPart;
  SeLockSubjectContext(p_HighPart);
  if ( !a4 )
  {
    ReferencedSharedSecurity = NtfsGetReferencedSharedSecurity(a3);
    v15 = ReferencedSharedSecurity;
    a4 = ReferencedSharedSecurity + 7;
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v17 = SeAccessCheck(
          a4,
          p_HighPart,
          1u,
          Control,
          0,
          Privileges,
          GenericMapping,
          AccessMode,
          &GrantedAccess,
          (PNTSTATUS)&AccessStatus);
  if ( NtfsStatusDebugFlags && (_DWORD)AccessStatus )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned __int32)AccessStatus, 2038180LL);
  if ( v15 )
    NtfsDereferenceSharedSecurity(*(_QWORD *)(a3 + 88), &v15);
  SeUnlockSubjectContext(p_HighPart);
  if ( Privileges[0] )
    SeFreePrivileges(Privileges[0]);
  return v17;
}
