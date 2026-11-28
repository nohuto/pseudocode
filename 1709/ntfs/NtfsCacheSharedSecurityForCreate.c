/*
 * XREFs of NtfsCacheSharedSecurityForCreate @ 0x1C00EE9B0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00EEB58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityForCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  BOOLEAN IsDirectoryObject; // r12
  __int64 v6; // r15
  ULONG v7; // ebx
  int v8; // edi
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v10; // eax
  int v11; // ebx
  __int64 v12; // rsi
  PSECURITY_DESCRIPTOR v13; // rdi
  __int64 v14; // rbx
  void *v15; // rcx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+80h] [rbp+8h] BYREF
  __int64 v18; // [rsp+88h] [rbp+10h]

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
  v8 = (unsigned __int8)NtfsEffectiveMode(*(_QWORD *)(a1 + 72)) != 0 ? 0x2000 : 24;
  GenericMapping = IoGetFileObjectGenericMapping();
  v10 = SeAssignSecurityEx(
          (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL),
          *(PSECURITY_DESCRIPTOR *)(v6 + 64),
          &NewDescriptor,
          0LL,
          IsDirectoryObject,
          v7 | v8,
          (PSECURITY_SUBJECT_CONTEXT)(v6 + 32),
          GenericMapping,
          PagedPool);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v10, 2037773LL);
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2037773LL);
  }
  if ( !RtlLengthSecurityDescriptor(NewDescriptor) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2037786LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2037786LL);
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
