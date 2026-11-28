/*
 * XREFs of TxfOpenNamedAttribute @ 0x1C01EF6A0
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 */

__int64 __fastcall TxfOpenNamedAttribute(__int64 a1, __int64 a2, WCHAR *a3, __int16 a4, HANDLE *a5, PVOID *Object)
{
  __int64 v10; // r15
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r14
  char v14; // r12
  PSLIST_ENTRY Scb; // rax
  __int64 v16; // r8
  int v17; // r9d
  __int64 v18; // rbx
  __int64 v19; // r8
  size_t v21; // [rsp+40h] [rbp-C8h]
  UNICODE_STRING v22; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v23[12]; // [rsp+80h] [rbp-88h] BYREF

  memset(v23, 0, 0x58uLL);
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v10 + 88), 0);
  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  v22.MaximumLength = 2 * a4;
  v22.Length = 2 * a4;
  v22.Buffer = a3;
  LODWORD(v21) = 0;
  if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 128, &v22, 0LL, 0, 0LL, v21, (__int64)v23) )
  {
    Scb = NtfsCreateScb(a1, v10, 128, (const void **)&v22, 0, 0LL, 0LL);
    v18 = (__int64)Scb;
    if ( Scb )
      *a5 = NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 2, 0LL, 0LL);
    if ( (*(_DWORD *)(v18 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v18, 0LL, v17);
    NtfsReleaseFcb(a1, v10, v16);
    v13 = 0LL;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 88) + 2232LL));
    v14 = 0;
    ObReferenceObjectByHandle(*a5, 0, (POBJECT_TYPE)IoFileObjectType, 0, Object, 0LL);
    v12 = IoCopyDeviceObjectHint(a2, *Object);
    ObfDereferenceObject(*Object);
  }
  else
  {
    v12 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 2556255LL);
    v13 = v10;
    v14 = 1;
  }
  NtfsCleanupAttributeContext(v11, v23);
  if ( v13 )
    NtfsReleaseFcb(a1, v13, v19);
  if ( v14 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 88) + 2232LL));
  return v12;
}
