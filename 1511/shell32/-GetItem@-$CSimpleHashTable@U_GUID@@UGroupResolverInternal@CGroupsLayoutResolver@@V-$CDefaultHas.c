/*
 * XREFs of ?GetItem@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBU_GUID@@AEAUGroupResolverInternal@CGroupsLayoutResolver@@@Z @ 0x1805BEBF4
 * Callers:
 *     ?_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x180213818 (-_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 *     ?GetLayoutResolverForContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805BEC50 (-GetLayoutResolverForContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAPEAUIItemLayoutResolver.c)
 *     ?_GetResolverBoundsWithMargins@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@PEAUCRect@Geometry@@@Z @ 0x1805BFCEC (-_GetResolverBoundsWithMargins@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@PEAUCRect@Geometry@@@Z.c)
 *     ?_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C0184 (-_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??4GroupResolverInternal@CGroupsLayoutResolver@@QEAAAEAU01@AEBU01@@Z @ 0x1805BE534 (--4GroupResolverInternal@CGroupsLayoutResolver@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805C02B4 (-s_LookupEntry@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefa.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               *(_QWORD *)(a1 + 16),
               *(unsigned int *)(a1 + 4),
               a2),
        *(_DWORD *)v5 == 1) )
  {
    CGroupsLayoutResolver::GroupResolverInternal::operator=(a3, (__int64 *)(v5 + 24));
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
