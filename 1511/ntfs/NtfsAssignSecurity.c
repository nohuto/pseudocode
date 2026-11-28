/*
 * XREFs of NtfsAssignSecurity @ 0x1C00BB1F0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C00C3AD0 (NtfsEffectiveMode.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0103C78 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0103DC4 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B622C (NtfsStoreSecurityDescriptor.c)
 */

void __fastcall NtfsAssignSecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char *a8)
{
  __int64 v12; // rax
  BOOLEAN IsDirectoryObject; // r15
  struct _SECURITY_SUBJECT_CONTEXT *v14; // r12
  ULONG AutoInheritFlags; // r14d
  GENERIC_MAPPING *GenericMapping; // rax
  int v17; // eax
  int v18; // ebx
  ULONG v19; // eax
  unsigned int v20; // ebx
  char *v21; // r14
  __int64 v22; // rdx
  __int64 v23; // rbx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+B8h] [rbp+20h] BYREF

  if ( !*(_QWORD *)(a4 + 192) )
  {
    v12 = *(_QWORD *)(a3 + 184);
    IsDirectoryObject = *(_BYTE *)(v12 + 16) & 1;
    v14 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v12 + 8) + 8LL);
    if ( !*(_QWORD *)(a2 + 192) )
      NtfsLoadSecurityDescriptor(a1, a2);
    AutoInheritFlags = SeComputeAutoInheritByObjectType(
                         IoFileObjectType,
                         v14[2].ClientToken,
                         (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL));
    if ( !(unsigned __int8)NtfsEffectiveMode(a3) )
      AutoInheritFlags |= 8u;
    GenericMapping = IoGetFileObjectGenericMapping();
    v17 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL),
            v14[2].ClientToken,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            AutoInheritFlags,
            v14 + 1,
            GenericMapping,
            PagedPool);
    v18 = v17;
    if ( v17 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v17, 2032392);
      NtfsRaiseStatusInternal(a1, v18, 0, 0, 2032392LL);
    }
    v19 = RtlLengthSecurityDescriptor(NewDescriptor);
    v20 = v19;
    if ( !v19 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2032409);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032409LL);
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)NewDescriptor, v19, 1);
    SeDeassignSecurity(&NewDescriptor);
    v21 = a8;
    if ( !*a8 )
    {
      v22 = *(_QWORD *)(a4 + 88);
      if ( v20 > 128 << *(_DWORD *)(v22 + 472) )
      {
        v23 = a5;
        *(_QWORD *)(v23 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(v22 + 48),
                                 a6,
                                 2,
                                 a5,
                                 *(_DWORD *)(a5 + 24),
                                 0,
                                 0LL,
                                 0,
                                 a7,
                                 0,
                                 0,
                                 *(_DWORD *)(v22 + 344));
        *v21 = 1;
      }
    }
    NtfsStoreSecurityDescriptor(a1, a4, *v21);
  }
}
