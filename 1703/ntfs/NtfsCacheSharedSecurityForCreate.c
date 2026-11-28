/*
 * XREFs of NtfsCacheSharedSecurityForCreate @ 0x1C00E795C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E7C58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsEffectiveMode @ 0x1C00F9040 (NtfsEffectiveMode.c)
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
  ULONG v12; // eax
  __int64 v13; // r9
  __int64 v14; // rsi
  PSECURITY_DESCRIPTOR v15; // rdi
  __int64 v16; // rbx
  void *v17; // rcx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+80h] [rbp+8h] BYREF
  __int64 v20; // [rsp+88h] [rbp+10h]

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  IsDirectoryObject = *(_BYTE *)(v4 + 16) & 1;
  v6 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  v20 = v6;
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v10, 2037246LL);
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2037246LL);
  }
  v12 = RtlLengthSecurityDescriptor(NewDescriptor);
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2037259LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2037259LL);
  }
  LOBYTE(v13) = 1;
  v14 = NtfsCacheSharedSecurityByDescriptor(a1, NewDescriptor, v12, v13);
  v15 = NewDescriptor;
  v16 = *(_QWORD *)(v6 + 72);
  v17 = *(void **)(v16 + 48);
  if ( v17 )
    ExFreePoolWithTag(v17, 0);
  *(_QWORD *)(v16 + 48) = v15;
  return v14;
}
