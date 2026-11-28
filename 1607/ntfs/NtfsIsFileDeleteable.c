/*
 * XREFs of NtfsIsFileDeleteable @ 0x1C00D7608
 * Callers:
 *     NtfsIsLinkDeleteable @ 0x1C000EEA8 (NtfsIsLinkDeleteable.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01D6AC4 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfIsFileDeletable @ 0x1C0046778 (TxfIsFileDeletable.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 */

char __fastcall NtfsIsFileDeleteable(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rcx
  char i; // si
  __int64 v8; // rdx
  char v9; // al
  char result; // al
  size_t Size; // [rsp+38h] [rbp-80h]
  size_t v12; // [rsp+40h] [rbp-78h]
  size_t v13; // [rsp+40h] [rbp-78h]
  __int64 v14[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( !*(_QWORD *)(a2 + 296) || (result = TxfIsFileDeletable(a1, a2)) != 0 )
  {
    memset(v14, 0, 0x58uLL);
    LODWORD(v12) = 0;
    for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x90u, 0LL, 0LL, 0, 0LL, v12, (__int64)v14); i; i = v9 )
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
        v9 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x90u, 0LL, 0LL, 0, 0LL, v13, (__int64)v14);
      }
    }
    NtfsCleanupAttributeContext(v6, v14);
    return i == 0;
  }
  return result;
}
