/*
 * XREFs of ?_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805C943C
 * Callers:
 *     ?UnregisterCallback@CGroupsLayoutResolverCallbackListener@@QEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805C9260 (-UnregisterCallback@CGroupsLayoutResolverCallbackListener@@QEAAJPEAUIGroupBoundsChangeNotificati.c)
 *     ?_ProcessPendingUnregisterCallbackCalls@CGroupsLayoutResolverCallbackListener@@AEAAXXZ @ 0x1805C93F4 (-_ProcessPendingUnregisterCallbackCalls@CGroupsLayoutResolverCallbackListener@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FreeBucket@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1805C31A0 (-_FreeBucket@-$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V-$ComPtr@UIItemLayoutResolverC.c)
 *     ?_EnsureSet@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1805CC118 (-_EnsureSet@-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompare@U.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V?$ComPtr@UIItemLayoutResolverInternalCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverInternalCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverInternalCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItemLayoutResolverInternalCallback@@@Z @ 0x1805CC994 (-s_LookupEntry@-$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V-$ComPtr@UIItemLayou.c)
 */

__int64 __fastcall CGroupsLayoutResolverCallbackListener::_RemoveCallback(
        CGroupsLayoutResolverCallbackListener *this,
        struct IGroupBoundsChangeNotification *a2)
{
  char *v2; // rbx
  __int64 result; // rax
  __int64 v5; // rax
  struct IGroupBoundsChangeNotification *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = (char *)this + 88;
  result = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((char *)this + 88);
  if ( (int)result >= 0 )
  {
    v5 = CSimpleHashTable<IItemLayoutResolverInternalCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverInternalCallback>,CDefaultHashPolicy<IItemLayoutResolverInternalCallback *>,CDefaultKeyCompare<IItemLayoutResolverInternalCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           *((_QWORD *)v2 + 2),
           *((unsigned int *)v2 + 1),
           &v6);
    if ( (unsigned int)CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                         v2,
                         v5) )
    {
      result = 0LL;
      if ( !*(_DWORD *)v2 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 32LL))(
                   *((_QWORD *)this + 6),
                   (char *)this + 8);
        if ( (int)result >= 0 )
          return (*(__int64 (__fastcall **)(_QWORD, CGroupsLayoutResolverCallbackListener *))(**((_QWORD **)this + 6)
                                                                                            + 48LL))(
                   *((_QWORD *)this + 6),
                   this);
      }
    }
    else
    {
      return 2147647531LL;
    }
  }
  return result;
}
