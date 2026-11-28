/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A6070
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x180080E98 (-_AddUpdateItem@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@V.c)
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180082D50 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180083110 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180246B20 (-GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PERSISTED_APPLICA.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180247034 (-_RehashTable@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCS.c)
 * Callees:
 *     <none>
 */

CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *__fastcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets,
        unsigned int cBuckets,
        LPCWCH *key)
{
  LPCWCH v3; // r11
  unsigned int v7; // r9d
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r10
  int v11; // r8d
  unsigned int v12; // edx
  int v13; // edi
  unsigned int v14; // ebx
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket::ENTRYSTATE state; // eax

  v3 = *key;
  v7 = 314159269;
  v8 = -1LL;
  do
    ++v8;
  while ( v3[v8] );
  v9 = 0LL;
  v10 = 2 * v8;
  if ( v10 )
  {
    do
    {
      v11 = *((unsigned __int8 *)v3 + v9++);
      v7 ^= (v7 >> 2) + 2080 * v7 + v11;
    }
    while ( v9 < v10 );
  }
  v12 = (v7 & 0x7FFFFFFF) % cBuckets;
  v13 = -1;
  while ( 1 )
  {
    v14 = v12;
    state = rgBuckets[v12]._state;
    if ( state == FREED && v13 == -1 )
    {
      v13 = v12;
      goto LABEL_13;
    }
    if ( state == EMPTY )
      break;
LABEL_13:
    if ( state == OCCUPIED && CompareStringOrdinal(rgBuckets[v12]._key, -1, *key, -1, 0) == 2 )
      return &rgBuckets[v14];
    v12 = (v14 + 1) % cBuckets;
  }
  if ( v13 != -1 )
    v14 = v13;
  return &rgBuckets[v14];
}
