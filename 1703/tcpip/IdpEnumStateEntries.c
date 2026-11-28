/*
 * XREFs of IdpEnumStateEntries @ 0x1C0180FBC
 * Callers:
 *     IdpProcessEnumStateIoctl @ 0x1C022A578 (IdpProcessEnumStateIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpHashtableIteratorGetNext @ 0x1C015ABC0 (WfpHashtableIteratorGetNext.c)
 *     IdpDoesAddrMatchV6Subnet @ 0x1C0180E04 (IdpDoesAddrMatchV6Subnet.c)
 *     IdpEnumResultsPushState @ 0x1C0180E84 (IdpEnumResultsPushState.c)
 */

__int64 __fastcall IdpEnumStateEntries(_BYTE *a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v6; // rdi
  int v8; // r14d
  unsigned int v9; // esi
  _BOOL8 v10; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rbx
  struct _LOCK_STATE_EX v13; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+24h] [rbp-3Ch] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // [rsp+28h] [rbp-38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable[6]; // [rsp+30h] [rbp-30h] BYREF

  v6 = 0LL;
  v8 = 0;
  memset(HashTable, 0, sizeof(HashTable));
  v9 = 0;
  v14 = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v13);
  RtlInitEnumerationHashTable(&gIdpStateTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
  HashTable[0] = &gIdpStateTable;
  v10 = a3 == 0;
  while ( WfpHashtableIteratorGetNext((__int64)HashTable, &v15) )
  {
    v11 = v15;
    if ( !a1
      || (unsigned int)IdpDoesAddrMatchV6Subnet((__int64)&v15[1], a1)
      && (unsigned int)IdpDoesAddrMatchV6Subnet((__int64)&v11[1].Signature, a1 + 17) )
    {
      if ( !v10 )
      {
        v6 = IdpEnumResultsPushState((__int64)v11, a2, a3, &v14);
        if ( v6 )
          goto LABEL_13;
      }
      ++v8;
    }
    if ( v9 < 0x64 )
    {
      ++v9;
    }
    else
    {
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v13);
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v13);
      v9 = 0;
    }
  }
  *a4 = v8;
LABEL_13:
  RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v13);
  if ( v6 )
    WfpReportError(v6, (int)"IdpEnumStateEntries");
  return v6;
}
