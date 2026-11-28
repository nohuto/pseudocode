/*
 * XREFs of NtfsFindNameViaFlags @ 0x1C01809D8
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsFindNameViaFlags(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, unsigned __int16 *a6)
{
  int v9; // r9d
  __int64 v10; // rdi
  PVOID PoolWithTag; // rax
  size_t v12; // r8
  const void *v13; // rdx
  unsigned __int16 v14; // ax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // r9d
  size_t Size; // [rsp+38h] [rbp-80h]
  __int64 v19[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v19, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 208566, v9, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4300032EB6LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 208566);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208566LL);
  }
  while ( 1 )
  {
    v10 = v19[0] + *(unsigned __int16 *)(v19[0] + 20);
    if ( *(_BYTE *)(v10 + 65) == a4 )
      break;
    if ( v19[5] )
    {
      LODWORD(Size) = 0;
      LOBYTE(v16) = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v19);
    }
    else
    {
      LOBYTE(v16) = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v19);
    }
    v16 = (unsigned __int8)v16;
    if ( !(_BYTE)v16 )
    {
      NtfsAttachCorruption_BadFRS(a1, v16 + 2, 208627, v17, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4400032EF3LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 208627);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208627LL);
    }
  }
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int8 *)(v10 + 64) + 66, 0x4146744Eu);
    *a5 = PoolWithTag;
    v12 = 2LL * *(unsigned __int8 *)(v10 + 64) + 66;
    v13 = (const void *)v10;
  }
  else
  {
    v14 = 2 * *(unsigned __int8 *)(v10 + 64);
    *a6 = v14;
    a6[1] = v14;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v14, 0x4146744Eu);
    *((_QWORD *)a6 + 1) = PoolWithTag;
    v12 = *a6;
    v13 = (const void *)(v10 + 66);
  }
  memmove(PoolWithTag, v13, v12);
  NtfsCleanupAttributeContext(v15, v19);
}
