/*
 * XREFs of ?LastItemRemovedPending@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805C8EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_d989aab9327eb79c4da4ca0b72bd9328_@@@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_d989aab9327eb79c4da4ca0b72bd9328_@@AEBQEAUIGroupBoundsChangeNotification@@AEAV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@@Z @ 0x1805C8CBC (--$s_EnumAdaptor@V_lambda_d989aab9327eb79c4da4ca0b72bd9328_@@@-$CSimpleHashTable@PEAUIGroupBound.c)
 */

void __fastcall CGroupsLayoutResolverCallbackListener::LastItemRemovedPending(
        CGroupsLayoutResolverCallbackListener *this)
{
  char *v1; // rbx
  int v2; // edx
  bool v3; // zf
  __int64 v4; // rdi
  __int64 v5; // rax
  char *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this - 8;
  v2 = 1;
  *((_BYTE *)this + 16) = 1;
  v3 = *((_QWORD *)this + 12) == 0LL;
  v6 = (char *)this - 8;
  if ( !v3 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *((_DWORD *)v1 + 23) )
        break;
      v5 = *((_QWORD *)v1 + 13);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v2 = CSimpleHashTable<IGroupBoundsChangeNotification *,Microsoft::WRL::ComPtr<IGroupBoundsChangeNotification>,CDefaultHashPolicy<IGroupBoundsChangeNotification *>,CDefaultKeyCompare<IGroupBoundsChangeNotification *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_d989aab9327eb79c4da4ca0b72bd9328_>(
               &v6,
               v5 + 8 + 24 * v4,
               (_QWORD *)(v5 + 16 + 24 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v2 );
  }
  v1[24] = 0;
  CGroupsLayoutResolverCallbackListener::_ProcessPendingUnregisterCallbackCalls((CGroupsLayoutResolverCallbackListener *)v1);
}
