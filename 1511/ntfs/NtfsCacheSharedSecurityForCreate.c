/*
 * XREFs of NtfsCacheSharedSecurityForCreate @ 0x1C00BDBB0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00BDD44 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsEffectiveMode @ 0x1C00C3AD0 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0103C78 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityForCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  BOOLEAN IsDirectoryObject; // r15
  __int64 v6; // r14
  ULONG v7; // edi
  ULONG AutoInheritFlags; // edi
  GENERIC_MAPPING *GenericMapping; // rax
  int v10; // eax
  int v11; // edi
  __int64 v12; // rsi
  PSECURITY_DESCRIPTOR v13; // rdi
  __int64 v14; // rbx
  void *v15; // rcx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h]

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  IsDirectoryObject = *(_BYTE *)(v4 + 16) & 1;
  v6 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  v18 = v6;
  if ( !*(_QWORD *)(a2 + 192) )
    NtfsLoadSecurityDescriptor(a1, a2);
  v7 = SeComputeAutoInheritByObjectType(
         IoFileObjectType,
         *(PSECURITY_DESCRIPTOR *)(v6 + 64),
         (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL));
  if ( (unsigned __int8)NtfsEffectiveMode(*(_QWORD *)(a1 + 72)) )
    AutoInheritFlags = v7 | 0x2000;
  else
    AutoInheritFlags = v7 | 8;
  GenericMapping = IoGetFileObjectGenericMapping();
  v10 = SeAssignSecurityEx(
          (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL),
          *(PSECURITY_DESCRIPTOR *)(v6 + 64),
          &NewDescriptor,
          0LL,
          IsDirectoryObject,
          AutoInheritFlags,
          (PSECURITY_SUBJECT_CONTEXT)(v6 + 32),
          GenericMapping,
          PagedPool);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v10, 2037212);
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2037212LL);
  }
  if ( !RtlLengthSecurityDescriptor(NewDescriptor) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2037225);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2037225LL);
  }
  v12 = NtfsCacheSharedSecurityByDescriptor(a1);
  v13 = NewDescriptor;
  v14 = *(_QWORD *)(v6 + 72);
  v15 = *(void **)(v14 + 48);
  if ( v15 )
    ExFreePoolWithTag(v15, 0);
  *(_QWORD *)(v14 + 48) = v13;
  return v12;
}
