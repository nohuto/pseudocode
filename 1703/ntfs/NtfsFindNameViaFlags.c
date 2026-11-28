/*
 * XREFs of NtfsFindNameViaFlags @ 0x1C0195B68
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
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
  size_t v19; // [rsp+40h] [rbp-78h]
  size_t v20; // [rsp+40h] [rbp-78h]
  __int64 v21[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v21, 0, 0x58uLL);
  LODWORD(v19) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v19, (__int64)v21) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 208741, v9, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4300032F65LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208741LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208741LL);
  }
  while ( 1 )
  {
    v10 = v21[0] + *(unsigned __int16 *)(v21[0] + 20);
    if ( *(_BYTE *)(v10 + 65) == a4 )
      break;
    if ( v21[5] )
    {
      LODWORD(Size) = 0;
      LOBYTE(v16) = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v21);
    }
    else
    {
      LODWORD(v20) = 0;
      LOBYTE(v16) = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v20, (__int64)v21);
    }
    v16 = (unsigned __int8)v16;
    if ( !(_BYTE)v16 )
    {
      NtfsAttachCorruption_BadFRS(a1, v16 + 2, 208802, v17, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4400032FA2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208802LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208802LL);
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
  NtfsCleanupAttributeContext(v15, v21);
}
