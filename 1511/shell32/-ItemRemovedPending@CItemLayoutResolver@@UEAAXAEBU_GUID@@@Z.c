/*
 * XREFs of ?ItemRemovedPending@CItemLayoutResolver@@UEAAXAEBU_GUID@@@Z @ 0x1805C2130
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_4fe1dbe81f9173c7917ac448d44d2628_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4fe1dbe81f9173c7917ac448d44d2628_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805C089C (--$s_EnumAdaptor@V_lambda_4fe1dbe81f9173c7917ac448d44d2628_@@@-$CSimpleHashTable@PEAUIItemLayout.c)
 *     ??$s_EnumAdaptor@V_lambda_bbe62fc74998d552469221b357185cae_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_bbe62fc74998d552469221b357185cae_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805C09B8 (--$s_EnumAdaptor@V_lambda_bbe62fc74998d552469221b357185cae_@@@-$CSimpleHashTable@PEAUIItemLayout.c)
 */

void __fastcall CItemLayoutResolver::ItemRemovedPending(CItemLayoutResolver *this, const struct _GUID *a2)
{
  bool v2; // zf
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rax
  const struct _GUID *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 21) == 0LL;
  v10 = a2;
  v4 = 1LL;
  if ( !v2 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)this + 39) )
        break;
      v6 = *((_QWORD *)this + 21);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = (unsigned int)CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4fe1dbe81f9173c7917ac448d44d2628_>(
                             &v10,
                             v6 + 8 + 24 * v5,
                             (_QWORD *)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (_DWORD)v4 );
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 5) + 56LL))(*((_QWORD *)this + 5), v4) )
  {
    v7 = 1;
    if ( *((_QWORD *)this + 21) )
    {
      v8 = 0LL;
      do
      {
        if ( (unsigned int)v8 >= *((_DWORD *)this + 39) )
          break;
        v9 = *((_QWORD *)this + 21);
        if ( *(_DWORD *)(v9 + 24 * v8) == 1 )
          v7 = CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_bbe62fc74998d552469221b357185cae_>(
                 (__int64)&v10,
                 v9 + 8 + 24 * v8,
                 (_QWORD *)(v9 + 16 + 24 * v8));
        v8 = (unsigned int)(v8 + 1);
      }
      while ( v7 );
    }
  }
}
