/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180036D00
 * Callers:
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x180036A28 (-ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800F6350 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F8FF0 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ??1CCoArrayOfStrings@@QEAA@XZ @ 0x18017DA54 (--1CCoArrayOfStrings@@QEAA@XZ.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1802F3E14 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x18043A284 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetEncryptionIdentitiesForPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18043AE94 (-GetEncryptionIdentitiesForPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x1804EC764 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??_GCMockHistoryProvider@@QEAAPEAXI@Z @ 0x1804EC83C (--_GCMockHistoryProvider@@QEAAPEAXI@Z.c)
 *     ??_GCMockLocalProvider@@QEAAPEAXI@Z @ 0x1804EC894 (--_GCMockLocalProvider@@QEAAPEAXI@Z.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x1804ECE5C (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1804ECFFC (--1CResultsTaskBase@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
