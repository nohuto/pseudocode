/*
 * XREFs of ?NewItemAddedEnd@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805C9030
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_6b0d29f7f2c5e307340850ba17dc07c7_@@@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6b0d29f7f2c5e307340850ba17dc07c7_@@AEBQEAUIGroupBoundsChangeNotification@@AEAV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@@Z @ 0x1805C0864 (--$s_EnumAdaptor@V_lambda_6b0d29f7f2c5e307340850ba17dc07c7_@@@-$CSimpleHashTable@PEAUIGroupBound.c)
 */

void __fastcall CGroupsLayoutResolverCallbackListener::NewItemAddedEnd(CGroupsLayoutResolverCallbackListener *this)
{
  char v1; // al
  int v3; // edx
  bool v4; // zf
  __int64 v5; // rdi
  __int64 v6; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = v7;
  *((_BYTE *)this + 24) = 1;
  v3 = 1;
  v4 = *((_QWORD *)this + 13) == 0LL;
  v7 = v1;
  if ( !v4 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)this + 23) )
        break;
      v6 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v3 = CSimpleHashTable<IGroupBoundsChangeNotification *,Microsoft::WRL::ComPtr<IGroupBoundsChangeNotification>,CDefaultHashPolicy<IGroupBoundsChangeNotification *>,CDefaultKeyCompare<IGroupBoundsChangeNotification *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6b0d29f7f2c5e307340850ba17dc07c7_>(
               (__int64)&v7,
               v6 + 8 + 24 * v5,
               (_QWORD *)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v3 );
  }
  *((_BYTE *)this + 24) = 0;
  CGroupsLayoutResolverCallbackListener::_ProcessPendingUnregisterCallbackCalls(this);
}
