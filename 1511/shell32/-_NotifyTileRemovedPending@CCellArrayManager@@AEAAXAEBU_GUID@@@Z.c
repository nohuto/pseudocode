/*
 * XREFs of ?_NotifyTileRemovedPending@CCellArrayManager@@AEAAXAEBU_GUID@@@Z @ 0x1805CC430
 * Callers:
 *     ?_RemoveItemInternal@CCellArrayManager@@AEAAJAEBU_GUID@@W4NotifyItemRemoved@1@@Z @ 0x1805CC564 (-_RemoveItemInternal@CCellArrayManager@@AEAAJAEBU_GUID@@W4NotifyItemRemoved@1@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_4fe1dbe81f9173c7917ac448d44d2628_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4fe1dbe81f9173c7917ac448d44d2628_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805C089C (--$s_EnumAdaptor@V_lambda_4fe1dbe81f9173c7917ac448d44d2628_@@@-$CSimpleHashTable@PEAUIItemLayout.c)
 */

void __fastcall CCellArrayManager::_NotifyTileRemovedPending(CCellArrayManager *this, const struct _GUID *a2)
{
  bool v2; // zf
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  const struct _GUID *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 5) == 0LL;
  v7 = a2;
  v4 = 1;
  if ( !v2 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)this + 7) )
        break;
      v6 = *((_QWORD *)this + 5);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4fe1dbe81f9173c7917ac448d44d2628_>(
               &v7,
               v6 + 8 + 24 * v5,
               (_QWORD *)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
  }
}
