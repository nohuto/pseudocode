/*
 * XREFs of IdpEnumStateEntries @ 0x1C016E120
 * Callers:
 *     IdpProcessEnumStateIoctl @ 0x1C0204A00 (IdpProcessEnumStateIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014DC18 (WfpHashtableIteratorGetNext.c)
 *     IdpDoesAddrMatchV6Subnet @ 0x1C016DF74 (IdpDoesAddrMatchV6Subnet.c)
 *     IdpEnumResultsPushState @ 0x1C016DFF0 (IdpEnumResultsPushState.c)
 */

__int64 __fastcall IdpEnumStateEntries(_BYTE *a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v4; // rdi
  int v8; // r14d
  unsigned int v9; // esi
  _BOOL8 v10; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rbx
  struct _LOCK_STATE_EX v13; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+24h] [rbp-3Ch] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // [rsp+28h] [rbp-38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  v4 = 0LL;
  HashTable = 0LL;
  v8 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v9 = 0;
  v14 = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v13);
  RtlInitEnumerationHashTable(&gIdpStateTable, &Enumerator);
  HashTable = &gIdpStateTable;
  v10 = a3 == 0;
  while ( WfpHashtableIteratorGetNext((__int64)&HashTable, &v15) )
  {
    v11 = v15;
    if ( !a1
      || (unsigned int)IdpDoesAddrMatchV6Subnet((__int64)&v15[1], a1)
      && (unsigned int)IdpDoesAddrMatchV6Subnet((__int64)&v11[1].Signature, a1 + 17) )
    {
      if ( !v10 )
      {
        v4 = IdpEnumResultsPushState((__int64)v11, a2, a3, &v14);
        if ( v4 )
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
  RtlEndEnumerationHashTable(HashTable, &Enumerator);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v13);
  if ( v4 )
    WfpReportError(v4, (int)"IdpEnumStateEntries");
  return v4;
}
