/*
 * XREFs of NtfsQuerySecurity @ 0x1C00B1BC4
 * Callers:
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B1870 (NtfsCommonQuerySecurityInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00212E0 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetReferencedSharedSecurity @ 0x1C0040974 (NtfsGetReferencedSharedSecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00F7BD0 (NtfsCacheSharedSecurityBySecurityId.c)
 */

__int64 __fastcall NtfsQuerySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PULONG Length)
{
  int v8; // esi
  _DWORD *v9; // r10
  _DWORD *ReferencedSharedSecurity; // rbx
  __int64 v11; // rax
  __int64 v12; // r8
  unsigned __int32 v13; // esi
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+28h] [rbp-20h] BYREF
  _DWORD *v16; // [rsp+58h] [rbp+10h] BYREF
  __int64 v17; // [rsp+60h] [rbp+18h]

  v17 = a3;
  v8 = a1;
  v9 = 0LL;
  ObjectsSecurityDescriptor = 0LL;
  ReferencedSharedSecurity = 0LL;
  v16 = 0LL;
  v11 = *(_QWORD *)(a2 + 80);
  if ( v11 )
  {
    if ( *(_DWORD *)(v11 + 36) )
    {
      v12 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 104LL) + 72LL);
      if ( (_DWORD)v12 )
      {
        ReferencedSharedSecurity = (_DWORD *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 88), v12);
        v16 = ReferencedSharedSecurity;
        v9 = ReferencedSharedSecurity + 7;
        ObjectsSecurityDescriptor = ReferencedSharedSecurity + 7;
      }
    }
  }
  if ( !v9 )
  {
    if ( !*(_QWORD *)(a3 + 192) )
      NtfsLoadSecurityDescriptor(v8, a3);
    ReferencedSharedSecurity = NtfsGetReferencedSharedSecurity(a3);
    v16 = ReferencedSharedSecurity;
    ObjectsSecurityDescriptor = ReferencedSharedSecurity + 7;
  }
  v13 = SeQuerySecurityDescriptorInfo(a4, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
  if ( ReferencedSharedSecurity )
    NtfsDereferenceSharedSecurity(*(_QWORD *)(a3 + 88), &v16);
  return v13;
}
