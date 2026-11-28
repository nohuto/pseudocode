/*
 * XREFs of TxfSecureMetadata @ 0x1C0023F20
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0013554 (RemoveReferenceSharedSecurityUnsafe.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E7C58 (NtfsCacheSharedSecurityByDescriptor.c)
 */

void __fastcall TxfSecureMetadata(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rsi
  struct _SECURITY_SUBJECT_CONTEXT *SubjectContext; // r15
  ULONG v6; // eax
  unsigned __int8 *PoolWithTag; // r13
  ULONG v8; // eax
  unsigned __int8 *v9; // rbx
  SIZE_T v10; // rbx
  ACL *v11; // r14
  NTSTATUS Acl; // eax
  PSID v13; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  ULONG v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rax
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+40h] [rbp-A8h] BYREF
  PSID Sid; // [rsp+48h] [rbp-A0h]
  _DWORD *v20; // [rsp+50h] [rbp-98h] BYREF
  int v21; // [rsp+58h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT *v22; // [rsp+60h] [rbp-88h]
  ACL *v23; // [rsp+68h] [rbp-80h]
  unsigned __int8 *v24; // [rsp+70h] [rbp-78h]
  _DWORD *v25; // [rsp+78h] [rbp-70h]
  __int64 v26; // [rsp+80h] [rbp-68h]
  _BYTE SecurityDescriptor[40]; // [rsp+88h] [rbp-60h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B0h] [rbp-38h] BYREF

  v26 = a2;
  v23 = 0LL;
  NewDescriptor = 0LL;
  v4 = 0LL;
  v25 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x3066744Eu);
  v22 = SubjectContext;
  SeCaptureSubjectContext(SubjectContext);
  v6 = RtlLengthRequiredSid(2u);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x3066744Eu);
  v24 = PoolWithTag;
  RtlInitializeSid(PoolWithTag, &IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(PoolWithTag, 0) = 32;
  *RtlSubAuthoritySid(PoolWithTag, 1u) = 544;
  v8 = RtlLengthRequiredSid(1u);
  v9 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x3066744Eu);
  Sid = v9;
  RtlInitializeSid(v9, &IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v9, 0) = 18;
  v10 = 4 * (PoolWithTag[1] + (unsigned int)v9[1]) + 56;
  v11 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)17, v10, 0x3066744Eu);
  v23 = v11;
  Acl = RtlCreateAcl(v11, v10, 2u);
  v13 = Sid;
  if ( Acl >= 0
    && RtlAddAccessAllowedAce(v11, 2u, 0x10000000u, Sid) >= 0
    && RtlAddAccessAllowedAce(v11, 2u, 0x80000000, PoolWithTag) >= 0
    && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0
    && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v11, 0) >= 0 )
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( SeAssignSecurity(0LL, SecurityDescriptor, &NewDescriptor, 0, SubjectContext, GenericMapping, PagedPool) < 0 )
    {
      NewDescriptor = 0LL;
    }
    else
    {
      v15 = RtlLengthSecurityDescriptor(NewDescriptor);
      SeReleaseSubjectContext(SubjectContext);
      v4 = *(_DWORD **)(a2 + 192);
      v25 = v4;
      v21 = *(_DWORD *)(a2 + 256);
      *(_QWORD *)(a2 + 192) = 0LL;
      LOBYTE(v16) = 1;
      v17 = NtfsCacheSharedSecurityByDescriptor(a1, NewDescriptor, v15, v16);
      *(_QWORD *)(a2 + 192) = v17;
      *(_DWORD *)(a2 + 256) = *(_DWORD *)(v17 + 12);
      NtfsUpdateStandardInformation(a1, a2);
      v13 = Sid;
    }
  }
  if ( NewDescriptor )
    SeDeassignSecurity(&NewDescriptor);
  if ( SubjectContext )
    ExFreePoolWithTag(SubjectContext, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  ExFreePoolWithTag(PoolWithTag, 0);
  ExFreePoolWithTag(v13, 0);
  if ( v4 )
  {
    v20 = v4;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 728LL));
    RemoveReferenceSharedSecurityUnsafe(&v20);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 728LL));
  }
}
