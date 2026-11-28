/*
 * XREFs of ?_NotifyGroupEmptied@CGroupsLayoutResolverCallbackListener@@AEAAXXZ @ 0x1805C92D0
 * Callers:
 *     ?LastItemRemoved@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805C8EA0 (-LastItemRemoved@CGroupsLayoutResolverCallbackListener@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$s_EnumAdaptor@V_lambda_b8e68f7d8a68ff2f567d8857264eb006_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b8e68f7d8a68ff2f567d8857264eb006_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805C8BF0 (--$s_EnumAdaptor@V_lambda_b8e68f7d8a68ff2f567d8857264eb006_@@@-$CSimpleHashTable@PEAUIItemLayout.c)
 *     ?_ProcessPendingUnregisterCallbackCalls@CGroupsLayoutResolverCallbackListener@@AEAAXXZ @ 0x1805C93F4 (-_ProcessPendingUnregisterCallbackCalls@CGroupsLayoutResolverCallbackListener@@AEAAXXZ.c)
 */

void __fastcall CGroupsLayoutResolverCallbackListener::_NotifyGroupEmptied(CGroupsLayoutResolverCallbackListener *this)
{
  int v2; // edx
  __int64 v3; // rdi
  __int64 v4; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF
  CGroupsLayoutResolverCallbackListener *v6; // [rsp+38h] [rbp+10h] BYREF

  *((_BYTE *)this + 24) = 1;
  v6 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
  v2 = 1;
  if ( *((_QWORD *)this + 13) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *((_DWORD *)this + 23) )
        break;
      v4 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_b8e68f7d8a68ff2f567d8857264eb006_>(
               (__int64)&v5,
               v4 + 8 + 24 * v3,
               (_QWORD *)(v4 + 16 + 24 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  *((_BYTE *)this + 24) = 0;
  CGroupsLayoutResolverCallbackListener::_ProcessPendingUnregisterCallbackCalls(this);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
}
