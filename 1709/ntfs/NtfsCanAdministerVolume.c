/*
 * XREFs of NtfsCanAdministerVolume @ 0x1C00B0E14
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00AF684 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 */

BOOLEAN __fastcall NtfsCanAdministerVolume(__int64 a1, __int64 a2, __int64 a3, void *a4, ACCESS_MASK *AccessStatus)
{
  __int64 v7; // rax
  _PRIVILEGE_SET *v8; // rdi
  ACCESS_MASK Control; // esi
  KPROCESSOR_MODE AccessMode; // r15
  struct _SECURITY_SUBJECT_CONTEXT *p_HighPart; // rdi
  GENERIC_MAPPING *GenericMapping; // rax
  PPRIVILEGE_SET Privileges[2]; // [rsp+50h] [rbp-28h] BYREF
  BOOLEAN v15; // [rsp+80h] [rbp+8h]
  ACCESS_MASK GrantedAccess; // [rsp+88h] [rbp+10h] BYREF

  v7 = *(_QWORD *)(a2 + 184);
  Privileges[0] = 0LL;
  v8 = *(_PRIVILEGE_SET **)(*(_QWORD *)(v7 + 8) + 8LL);
  Privileges[1] = v8;
  Control = v8[1].Control;
  if ( AccessStatus )
    Control = *AccessStatus;
  AccessMode = NtfsEffectiveMode(a2);
  p_HighPart = (struct _SECURITY_SUBJECT_CONTEXT *)&v8[1].Privilege[0].Luid.HighPart;
  SeLockSubjectContext(p_HighPart);
  if ( !a4 )
    a4 = (void *)(*(_QWORD *)(a3 + 192) + 28LL);
  GenericMapping = IoGetFileObjectGenericMapping();
  v15 = SeAccessCheck(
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
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)AccessStatus )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AccessStatus, 2037957LL);
  SeUnlockSubjectContext(p_HighPart);
  if ( Privileges[0] )
    SeFreePrivileges(Privileges[0]);
  return v15;
}
