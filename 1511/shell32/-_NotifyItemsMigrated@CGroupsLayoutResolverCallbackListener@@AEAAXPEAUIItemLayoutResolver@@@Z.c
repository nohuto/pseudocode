/*
 * XREFs of ?_NotifyItemsMigrated@CGroupsLayoutResolverCallbackListener@@AEAAXPEAUIItemLayoutResolver@@@Z @ 0x1805C9364
 * Callers:
 *     ?OnItemsMigrated@CGroupsLayoutResolverCallbackListener@@UEAAXPEAUIItemLayoutResolver@@@Z @ 0x1805C90B0 (-OnItemsMigrated@CGroupsLayoutResolverCallbackListener@@UEAAXPEAUIItemLayoutResolver@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_6565b00286619faf3840b741b2749c10_@@@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6565b00286619faf3840b741b2749c10_@@AEBQEAUIGroupBoundsChangeNotification@@AEAV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@@Z @ 0x1805C8C28 (--$s_EnumAdaptor@V_lambda_6565b00286619faf3840b741b2749c10_@@@-$CSimpleHashTable@PEAUIGroupBound.c)
 *     ?_ProcessPendingUnregisterCallbackCalls@CGroupsLayoutResolverCallbackListener@@AEAAXXZ @ 0x1805C93F4 (-_ProcessPendingUnregisterCallbackCalls@CGroupsLayoutResolverCallbackListener@@AEAAXXZ.c)
 */

void __fastcall CGroupsLayoutResolverCallbackListener::_NotifyItemsMigrated(
        CGroupsLayoutResolverCallbackListener *this,
        struct IItemLayoutResolver *a2)
{
  __int128 v3; // xmm0
  int v4; // edx
  bool v5; // zf
  __int64 v6; // rdi
  __int64 v7; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  struct IItemLayoutResolver *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  *((_QWORD *)&v8 + 1) = this;
  *(_QWORD *)&v8 = &v9;
  v3 = v8;
  v4 = 1;
  *((_BYTE *)this + 24) = 1;
  v5 = *((_QWORD *)this + 13) == 0LL;
  v8 = v3;
  if ( !v5 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *((_DWORD *)this + 23) )
        break;
      v7 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v7 + 24 * v6) == 1 )
        v4 = CSimpleHashTable<IGroupBoundsChangeNotification *,Microsoft::WRL::ComPtr<IGroupBoundsChangeNotification>,CDefaultHashPolicy<IGroupBoundsChangeNotification *>,CDefaultKeyCompare<IGroupBoundsChangeNotification *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6565b00286619faf3840b741b2749c10_>(
               (__int64)&v8,
               v7 + 8 + 24 * v6,
               (_QWORD *)(v7 + 16 + 24 * v6));
      v6 = (unsigned int)(v6 + 1);
    }
    while ( v4 );
  }
  *((_BYTE *)this + 24) = 0;
  CGroupsLayoutResolverCallbackListener::_ProcessPendingUnregisterCallbackCalls(this);
}
