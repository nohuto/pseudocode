/*
 * XREFs of NtfsAssignSecurity @ 0x1C00EAC5C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0151E98 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E38E0 (NtfsStoreSecurityDescriptor.c)
 */

void __fastcall NtfsAssignSecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _BYTE *a8)
{
  __int64 v12; // rax
  BOOLEAN IsDirectoryObject; // r15
  struct _SECURITY_SUBJECT_CONTEXT *v14; // r12
  ULONG AutoInheritFlags; // r14d
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v17; // eax
  int v18; // ebx
  ULONG v19; // ebx
  __int64 v20; // r8
  _BYTE *v21; // r14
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
      AutoInheritFlags |= 0x18u;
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
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v17, 2032391LL);
      NtfsRaiseStatusInternal(a1, v18, 0, 0, 2032391LL);
    }
    v19 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v19 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2032408LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032408LL);
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)NewDescriptor, v19, 1);
    SeDeassignSecurity(&NewDescriptor);
    v21 = a8;
    if ( !*a8 )
    {
      v22 = *(_QWORD *)(a4 + 88);
      if ( v19 > 128 << *(_DWORD *)(v22 + 480) )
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
                                 *(_DWORD *)(v22 + 352));
        *v21 = 1;
      }
    }
    LOBYTE(v20) = *v21;
    NtfsStoreSecurityDescriptor(a1, a4, v20);
  }
}
