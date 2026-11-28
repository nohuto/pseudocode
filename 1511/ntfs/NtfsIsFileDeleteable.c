/*
 * XREFs of NtfsIsFileDeleteable @ 0x1C00A3390
 * Callers:
 *     NtfsIsLinkDeleteable @ 0x1C0005574 (NtfsIsLinkDeleteable.c)
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01CCA94 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     TxfIsFileDeletable @ 0x1C0028468 (TxfIsFileDeletable.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 */

bool __fastcall NtfsIsFileDeleteable(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v4; // edi
  int v5; // r14d
  __int64 v6; // rcx
  char i; // si
  __int64 v8; // rdx
  char v9; // al
  size_t Size; // [rsp+38h] [rbp-80h]
  __int64 v12[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = a2;
  v5 = a1;
  if ( *(_QWORD *)(a2 + 296) && !TxfIsFileDeletable(a1, a2) )
    return 0;
  memset(v12, 0, 0x58uLL);
  for ( i = NtfsLookupInFileRecord(v5, v4, 0LL, 0LL, 0, 0LL, 0, (__int64)v12); i; i = v9 )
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
      v9 = NtfsLookupExternalAttribute(v5, v4, 144, 0LL, 0, 0LL, Size, (__int64)v12);
    }
    else
    {
      v9 = NtfsLookupInFileRecord(v5, v4, 0LL, 0LL, 0, 0LL, 0, (__int64)v12);
    }
  }
  NtfsCleanupAttributeContext(v6, v12);
  return i == 0;
}
