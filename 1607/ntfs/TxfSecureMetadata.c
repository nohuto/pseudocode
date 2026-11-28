/*
 * XREFs of TxfSecureMetadata @ 0x1C00231E4
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C01220B4 (TxfInitializeTxfSystemDirectory.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00167E0 (RemoveReferenceSharedSecurityUnsafe.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DB478 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 */

void __fastcall TxfSecureMetadata(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v4; // r14
  struct _SECURITY_SUBJECT_CONTEXT *SubjectContext; // r12
  ULONG v6; // eax
  unsigned __int8 *PoolWithTag; // r13
  ULONG v8; // eax
  unsigned __int8 *v9; // rbx
  SIZE_T v10; // rbx
  ACL *v11; // r15
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v13; // rbx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+40h] [rbp-A8h] BYREF
  int v15[2]; // [rsp+48h] [rbp-A0h] BYREF
  PSID Sid; // [rsp+50h] [rbp-98h]
  int v17; // [rsp+58h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT *v18; // [rsp+60h] [rbp-88h]
  ACL *v19; // [rsp+68h] [rbp-80h]
  unsigned __int8 *v20; // [rsp+70h] [rbp-78h]
  __int64 v21; // [rsp+78h] [rbp-70h]
  __int64 v22; // [rsp+80h] [rbp-68h]
  _BYTE SecurityDescriptor[40]; // [rsp+88h] [rbp-60h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B0h] [rbp-38h] BYREF

  v3 = a1;
  *(_QWORD *)v15 = a1;
  v22 = a2;
  v19 = 0LL;
  NewDescriptor = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x3066744Eu);
  v18 = SubjectContext;
  SeCaptureSubjectContext(SubjectContext);
  v6 = RtlLengthRequiredSid(2u);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x3066744Eu);
  v20 = PoolWithTag;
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
  v19 = v11;
  if ( RtlCreateAcl(v11, v10, 2u) >= 0
    && RtlAddAccessAllowedAce(v11, 2u, 0x10000000u, Sid) >= 0
    && RtlAddAccessAllowedAce(v11, 2u, 0x80000000, PoolWithTag) >= 0
    && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0
    && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v11, 0) >= 0 )
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( SeAssignSecurity(0LL, SecurityDescriptor, &NewDescriptor, 0, SubjectContext, GenericMapping, PagedPool) >= 0 )
    {
      RtlLengthSecurityDescriptor(NewDescriptor);
      SeReleaseSubjectContext(SubjectContext);
      v4 = *(_QWORD *)(a2 + 192);
      v21 = v4;
      v17 = *(_DWORD *)(a2 + 248);
      v13 = NtfsCacheSharedSecurityByDescriptor(v3);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 680LL));
      *(_QWORD *)(a2 + 192) = v13;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 680LL));
      *(_DWORD *)(a2 + 248) = *(_DWORD *)(*(_QWORD *)(a2 + 192) + 12LL);
      NtfsUpdateStandardInformation(v15[0], a2);
    }
    else
    {
      NewDescriptor = 0LL;
    }
  }
  if ( NewDescriptor )
    SeDeassignSecurity(&NewDescriptor);
  if ( SubjectContext )
    ExFreePoolWithTag(SubjectContext, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  ExFreePoolWithTag(PoolWithTag, 0);
  ExFreePoolWithTag(Sid, 0);
  if ( v4 )
  {
    *(_QWORD *)v15 = v4;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 680LL));
    RemoveReferenceSharedSecurityUnsafe((_DWORD **)v15);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 680LL));
  }
}
