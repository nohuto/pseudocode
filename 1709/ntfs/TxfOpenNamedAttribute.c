/*
 * XREFs of TxfOpenNamedAttribute @ 0x1C01FE4E8
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall TxfOpenNamedAttribute(__int64 a1, __int64 a2, WCHAR *a3, __int16 a4, HANDLE *a5, PVOID *Object)
{
  __int64 v10; // r15
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r14
  char v14; // r12
  PSLIST_ENTRY Scb; // rax
  int v16; // r9d
  __int64 v17; // rbx
  UNICODE_STRING v19; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v20[12]; // [rsp+80h] [rbp-88h] BYREF

  memset(v20, 0, 0x58uLL);
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v10 + 88), 0);
  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  v19.MaximumLength = 2 * a4;
  v19.Length = 2 * a4;
  v19.Buffer = a3;
  if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 128, &v19, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    Scb = NtfsCreateScb(a1, v10, 128, (const void **)&v19, 0, 0LL, 0LL);
    v17 = (__int64)Scb;
    if ( Scb )
      *a5 = NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 2, 0LL, 0LL);
    if ( (*(_DWORD *)(v17 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v17, 0LL, v16);
    NtfsReleaseFcb(a1, v10);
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2556255LL);
    v13 = v10;
    v14 = 1;
  }
  NtfsCleanupAttributeContext(v11, v20);
  if ( v13 )
    NtfsReleaseFcb(a1, v13);
  if ( v14 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 88) + 2232LL));
  return v12;
}
