/*
 * XREFs of NtfsLookupPrimaryLink @ 0x1C010DDA8
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C0097A14 (NtfsAcquireParentForSystemFile.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsLookupPrimaryLink(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  __int64 v4; // r14
  __int64 v7; // rbp
  __int64 v8; // rsi
  _DWORD *v9; // r8
  char result; // al
  __int64 v11; // rcx
  __int64 v12; // rdx
  _DWORD *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // rdx
  size_t Size; // [rsp+38h] [rbp-30h]
  size_t Sizea; // [rsp+38h] [rbp-30h]
  size_t v20; // [rsp+40h] [rbp-28h]

  v4 = a2 + 8;
  *a4 = 0LL;
  v7 = a2;
  v8 = a1;
  v9 = (_DWORD *)(a2 + 8);
LABEL_2:
  LODWORD(v20) = 0;
  for ( result = NtfsLookupInFileRecord(a1, a2, v9, 0x30u, 0LL, 0LL, 0, 0LL, v20, (__int64)a3);
        result;
        result = NtfsLookupExternalAttribute(v8, v7, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)a3) )
  {
    v11 = *a3;
    v12 = *a3 + *(unsigned __int16 *)(*a3 + 20);
    *a4 = v12;
    if ( (*(_BYTE *)(v12 + 65) & 1) != 0 )
      break;
    *a4 = 0LL;
    a2 = v7;
    a1 = v8;
    if ( !a3[5] )
    {
      v9 = 0LL;
      goto LABEL_2;
    }
    LODWORD(Size) = 0;
  }
  if ( !*a4 )
  {
    NtfsCleanupAttributeContext(v11, a3);
    memset(a3, 0, 0x58uLL);
    v13 = (_DWORD *)v4;
    v14 = v7;
    v15 = v8;
LABEL_10:
    LODWORD(v20) = 0;
    for ( result = NtfsLookupInFileRecord(v15, v14, v13, 0x30u, 0LL, 0LL, 0, 0LL, v20, (__int64)a3);
          result;
          result = NtfsLookupExternalAttribute(v8, v7, 0x30u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)a3) )
    {
      v17 = *a3 + *(unsigned __int16 *)(*a3 + 20);
      *a4 = v17;
      if ( (*(_BYTE *)(v17 + 65) & 2) == 0 )
        break;
      *a4 = 0LL;
      v14 = v7;
      v15 = v8;
      if ( !a3[5] )
      {
        v13 = 0LL;
        goto LABEL_10;
      }
      LODWORD(Sizea) = 0;
    }
    if ( !*a4 )
    {
      NtfsAttachCorruption_BadFRS(v8, 2, 223210, v16, v4, v7);
      NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x61000367EALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 223210LL);
      NtfsRaiseStatusInternal(v8, -1073741566, v4, v7, 223210LL);
    }
  }
  return result;
}
