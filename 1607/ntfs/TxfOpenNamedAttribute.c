/*
 * XREFs of TxfOpenNamedAttribute @ 0x1C01DC678
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall TxfOpenNamedAttribute(__int64 a1, __int64 a2, WCHAR *a3, __int16 a4, HANDLE *a5, PVOID *Object)
{
  __int64 v10; // r15
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r14
  char v14; // r12
  PSLIST_ENTRY Scb; // rax
  signed __int64 v16; // r9
  __int64 v17; // rbx
  size_t v19; // [rsp+40h] [rbp-C8h]
  UNICODE_STRING v20; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21[12]; // [rsp+80h] [rbp-88h] BYREF

  memset(v21, 0, 0x58uLL);
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  NtfsAcquireSharedVcb(a1, *(struct _ERESOURCE **)(v10 + 88), 0);
  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  v20.MaximumLength = 2 * a4;
  v20.Length = 2 * a4;
  v20.Buffer = a3;
  LODWORD(v19) = 0;
  if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 0x80u, &v20, 0LL, 0, 0LL, v19, (__int64)v21) )
  {
    Scb = NtfsCreateScb(a1, v10, 128, (const void **)&v20, 0, 0LL, 0LL);
    v17 = (__int64)Scb;
    if ( Scb )
      *a5 = NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 2, 0LL, 0LL);
    if ( (*(_DWORD *)(v17 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v17, 0LL, v16);
    NtfsReleaseFcb(a1, v10);
    v13 = 0LL;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 88) + 2184LL));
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
  NtfsCleanupAttributeContext(v11, v21);
  if ( v13 )
    NtfsReleaseFcb(a1, v13);
  if ( v14 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 88) + 2184LL));
  return v12;
}
