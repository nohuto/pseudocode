/*
 * XREFs of WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C01462D0
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0058198 (WfpAleProcessSocketOption.c)
 * Callees:
 *     AleBfeEngineAccessCheck @ 0x1C01421A8 (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall WfpAleSecondaryAppMetaDataSoAccessCheck(__int64 a1)
{
  __int64 v1; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v3; // al
  unsigned int v4; // ecx
  NTSTATUS AccessStatus; // [rsp+68h] [rbp+10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+70h] [rbp+18h] BYREF

  if ( !SecondaryAppMetaDataSoSecurityDescriptor )
    return AleBfeEngineAccessCheck(a1);
  v1 = *(_QWORD *)(a1 + 496);
  GenericMapping = IoGetFileObjectGenericMapping();
  v3 = SeAccessCheckFromState(
         SecondaryAppMetaDataSoSecurityDescriptor,
         (PTOKEN_ACCESS_INFORMATION)(v1 + 104),
         0LL,
         2u,
         0,
         0LL,
         GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  v4 = AccessStatus;
  if ( v3 )
    return 0;
  return v4;
}
