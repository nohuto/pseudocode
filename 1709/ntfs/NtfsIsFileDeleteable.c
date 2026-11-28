/*
 * XREFs of NtfsIsFileDeleteable @ 0x1C012A048
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     NtfsIsLinkDeleteable @ 0x1C0022938 (NtfsIsLinkDeleteable.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01FB19C (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     TxfIsFileDeletable @ 0x1C002DC70 (TxfIsFileDeletable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 */

bool __fastcall NtfsIsFileDeleteable(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rcx
  char i; // di
  __int64 v8; // rdx
  char v9; // al
  size_t Size; // [rsp+38h] [rbp-80h]
  __int64 v12[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( *(_QWORD *)(a2 + 304) && !TxfIsFileDeletable(a1, a2) )
    return 0;
  memset(v12, 0, 0x58uLL);
  for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144, 0LL, 0LL, 0, 0LL, 0, (__int64)v12); i; i = v9 )
  {
    v8 = v12[0] + *(unsigned __int16 *)(v12[0] + 20);
    v6 = *(unsigned int *)(v8 + 16);
    if ( (*(_BYTE *)(v6 + v8 + 28) & 3) != 2 )
    {
      *a3 = 1;
      break;
    }
    if ( v12[5] )
    {
      LODWORD(Size) = 0;
      v9 = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, Size, (__int64)v12);
    }
    else
    {
      v9 = NtfsLookupInFileRecord(a1, a2, 0LL, 144, 0LL, 0LL, 0, 0LL, 0, (__int64)v12);
    }
  }
  NtfsCleanupAttributeContext(v6, v12);
  return i == 0;
}
