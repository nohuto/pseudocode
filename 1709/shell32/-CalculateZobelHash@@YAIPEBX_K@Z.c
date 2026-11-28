/*
 * XREFs of ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180077D10
 * Callers:
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18009FFE8 (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x1800A1FB8 (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800A22AC (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x1800A2498 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAVElement@DirectUI@@@Z @ 0x1803AB40C (-s_LookupEntry@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLi.c)
 *     ?FileClassCalculateHashKeyCallback@@YAIPEBEII@Z @ 0x1803BFCD0 (-FileClassCalculateHashKeyCallback@@YAIPEBEII@Z.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x1804854E0 (-GetQueryId@@YAKPEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CalculateZobelHash(unsigned __int8 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r10
  unsigned int i; // eax
  int v4; // r9d

  v2 = 0LL;
  for ( i = 314159269; v2 < a2; i ^= (i >> 2) + 2080 * i + v4 )
    v4 = a1[v2++];
  return i & 0x7FFFFFFF;
}
