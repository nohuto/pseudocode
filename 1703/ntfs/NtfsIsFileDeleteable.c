/*
 * XREFs of NtfsIsFileDeleteable @ 0x1C00EF2F8
 * Callers:
 *     NtfsIsLinkDeleteable @ 0x1C00137E0 (NtfsIsLinkDeleteable.c)
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01EC160 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     TxfIsFileDeletable @ 0x1C0029A80 (TxfIsFileDeletable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 */

bool __fastcall NtfsIsFileDeleteable(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rcx
  char i; // si
  __int64 v8; // rdx
  char v9; // al
  size_t Size; // [rsp+38h] [rbp-80h]
  size_t v12; // [rsp+40h] [rbp-78h]
  size_t v13; // [rsp+40h] [rbp-78h]
  __int64 v14[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( *(_QWORD *)(a2 + 304) && !TxfIsFileDeletable(a1, a2) )
    return 0;
  memset(v14, 0, 0x58uLL);
  LODWORD(v12) = 0;
  for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144, 0LL, 0LL, 0, 0LL, v12, (__int64)v14); i; i = v9 )
  {
    v8 = v14[0] + *(unsigned __int16 *)(v14[0] + 20);
    v6 = *(unsigned int *)(v8 + 16);
    if ( (*(_BYTE *)(v6 + v8 + 28) & 3) != 2 )
    {
      *a3 = 1;
      break;
    }
    if ( v14[5] )
    {
      LODWORD(Size) = 0;
      v9 = NtfsLookupExternalAttribute(a1, a2, 0x90u, 0LL, 0LL, 0, 0LL, Size, (__int64)v14);
    }
    else
    {
      LODWORD(v13) = 0;
      v9 = NtfsLookupInFileRecord(a1, a2, 0LL, 144, 0LL, 0LL, 0, 0LL, v13, (__int64)v14);
    }
  }
  NtfsCleanupAttributeContext(v6, v14);
  return i == 0;
}
