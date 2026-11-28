/*
 * XREFs of ?_FreeBucket@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1805BFB38
 * Callers:
 *     ??1CGroupsLayoutResolver@@UEAA@XZ @ 0x1805BE390 (--1CGroupsLayoutResolver@@UEAA@XZ.c)
 *     ?DeleteItem@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBU_GUID@@@Z @ 0x1805BEA7C (-DeleteItem@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefault.c)
 * Callees:
 *     ??1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ @ 0x1805BE4A8 (--1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        _DWORD *a1,
        _DWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *a2 == 1 )
  {
    *a2 = 2;
    CGroupsLayoutResolver::GroupResolverInternal::~GroupResolverInternal((CGroupsLayoutResolver::GroupResolverInternal *)(a2 + 6));
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}
